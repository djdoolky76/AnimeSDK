#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationRoot.h"

namespace UnityEngine { class ComputeBuffer; }

#define SIMULATIONDUMMYMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xC701170)
#define SIMULATIONDUMMYMANAGER_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xC700F70)
#define SIMULATIONDUMMYMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xC701450)
#define SIMULATIONDUMMYMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xC701160)
#define SIMULATIONDUMMYMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xC700F60)

inline static constexpr unsigned int SimulationDummyManager_TypeDefinitionIndex = 13912;

class SimulationDummyManager : public ::SimulationRoot
{
public:
	::UnityEngine::ComputeBuffer* dummyBuffer_point; // 0x20
	::UnityEngine::ComputeBuffer* dummyBuffer_simpleSkin; // 0x28
	::UnityEngine::ComputeBuffer* dummyBuffer_standardSkin; // 0x30
	::UnityEngine::ComputeBuffer* dummyBuffer_matrix; // 0x38
	::UnityEngine::ComputeBuffer* dummyBuffer_fish; // 0x40
	::UnityEngine::ComputeBuffer* dummyBuffer_wave; // 0x48
	::UnityEngine::ComputeBuffer* dummyBuffer_pointMesh; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDUMMYMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDUMMYMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Void HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDUMMYMANAGER_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDUMMYMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDUMMYMANAGER_HANDLEAWAKE_OFFSET))(this);
	}
};
