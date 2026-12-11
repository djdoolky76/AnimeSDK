#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationManagerRoot.h"

namespace UnityEngine { class ComputeBuffer; }

#define NEW_SIMULATIONDUMMYMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xC08D520)
#define NEW_SIMULATIONDUMMYMANAGER_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xC08D400)
#define NEW_SIMULATIONDUMMYMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xC08D6C0)
#define NEW_SIMULATIONDUMMYMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xC08D3F0)
#define NEW_SIMULATIONDUMMYMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xC08D510)

inline static constexpr unsigned int New_SimulationDummyManager_TypeDefinitionIndex = 11434;

class New_SimulationDummyManager : public ::New_SimulationManagerRoot
{
public:
	::UnityEngine::ComputeBuffer* dummyBuffer_point; // 0x20
	::UnityEngine::ComputeBuffer* dummyBuffer_simpleSkin; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONDUMMYMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONDUMMYMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONDUMMYMANAGER_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONDUMMYMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONDUMMYMANAGER_HANDLEAWAKE_OFFSET))(this);
	}
};
