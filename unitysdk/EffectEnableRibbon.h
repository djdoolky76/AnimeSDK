#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace UnityEngine { class ParticleSystem; }

#define EFFECTENABLERIBBON_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC962B10)
#define EFFECTENABLERIBBON_UPDATE_DISABLE_OFFSET UNITYSDK_OFFSET(0xC962830)
#define EFFECTENABLERIBBON_UPDATE_ENABLE_OFFSET UNITYSDK_OFFSET(0xC962960)
#define EFFECTENABLERIBBON_UPDATE_OFFSET UNITYSDK_OFFSET(0xC962A30)
#define EFFECTENABLERIBBON__CTOR_OFFSET UNITYSDK_OFFSET(0xC962AF0)

inline static constexpr unsigned int EffectEnableRibbon_TypeDefinitionIndex = 14996;

class EffectEnableRibbon : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Action* currentAction; // 0x20
	::UnityEngine::ParticleSystem* particle; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTENABLERIBBON__CTOR_OFFSET))(this);
	}

	::System::Void Update_Disable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTENABLERIBBON_UPDATE_DISABLE_OFFSET))(this);
	}

	::System::Void Update_Enable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTENABLERIBBON_UPDATE_ENABLE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTENABLERIBBON_UPDATE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTENABLERIBBON_ONENABLE_OFFSET))(this);
	}
};
