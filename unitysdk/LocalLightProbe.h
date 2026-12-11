#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class ReflectionProbe; }

#define LOCALLIGHTPROBE_START_OFFSET UNITYSDK_OFFSET(0xB87A930)
#define LOCALLIGHTPROBE_UPDATE_OFFSET UNITYSDK_OFFSET(0xB87A770)
#define LOCALLIGHTPROBE__CTOR_OFFSET UNITYSDK_OFFSET(0xB87AA40)

inline static constexpr unsigned int LocalLightProbe_TypeDefinitionIndex = 9182;

class LocalLightProbe : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single UpdateTime; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::ReflectionProbe* probe; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCALLIGHTPROBE__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCALLIGHTPROBE_UPDATE_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCALLIGHTPROBE_START_OFFSET))(this);
	}
};
