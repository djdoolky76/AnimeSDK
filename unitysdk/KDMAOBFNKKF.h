#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int KDMAOBFNKKF_TypeDefinitionIndex = 58902;

enum class KDMAOBFNKKF : ::System::Int32
{
	Logout = 1024,
	Reconnect = 2048,
	StartDataSync = 32,
	EnterScene = 512,
	HotUpdateAllEnd = 16,
	SDKWillEnterGame = 64,
	HotUpdateAllBegin = 8,
	ReLogin = 4,
	PrepareLogin = 4096,
	BasicDataSynced = 128,
	Launch = 1,
	None = 0,
	ExtendDataSynced = 256,
	Login = 2,
};
