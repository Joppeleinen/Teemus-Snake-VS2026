#pragma once

#include <string>

struct ResourceImpl;

struct ResourceManager
{
	ResourceManager(ResourceImpl& impl) : impl(impl) {};
	~ResourceManager() {};

	ResourceManager(const ResourceManager&) = delete;
	ResourceManager& operator=(const ResourceManager&) = delete;
	ResourceManager(const ResourceManager&&) = delete;
	ResourceManager& operator=(const ResourceManager&&) = delete;

private:
	ResourceImpl& impl;
};
