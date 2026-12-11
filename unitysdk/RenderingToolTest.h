#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define RENDERINGTOOLTEST_START_OFFSET UNITYSDK_OFFSET(0xA24D990)
#define RENDERINGTOOLTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xA24DA30)
#define RENDERINGTOOLTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xA24DAD0)

inline static constexpr unsigned int RenderingToolTest_TypeDefinitionIndex = 24295;

class RenderingToolTest : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RENDERINGTOOLTEST__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RENDERINGTOOLTEST_START_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RENDERINGTOOLTEST_UPDATE_OFFSET))(this);
	}
};
