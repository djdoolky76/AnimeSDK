#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define HYGAMBIENTWIND_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xC38C220)
#define HYGAMBIENTWIND_START_OFFSET UNITYSDK_OFFSET(0xC38C180)
#define HYGAMBIENTWIND_UPDATE_OFFSET UNITYSDK_OFFSET(0xC38C0D0)
#define HYGAMBIENTWIND__CTOR_OFFSET UNITYSDK_OFFSET(0xC38C5B0)

inline static constexpr unsigned int HYGAmbientWind_TypeDefinitionIndex = 12555;

class HYGAmbientWind : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single intensity; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGAMBIENTWIND__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGAMBIENTWIND_UPDATE_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGAMBIENTWIND_START_OFFSET))(this);
	}

	::System::Void OnDrawGizmos()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGAMBIENTWIND_ONDRAWGIZMOS_OFFSET))(this);
	}
};
