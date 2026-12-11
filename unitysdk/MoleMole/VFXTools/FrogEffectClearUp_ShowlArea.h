#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MOLEMOLE_VFXTOOLS_FROGEFFECTCLEARUP_SHOWLAREA__CTOR_OFFSET UNITYSDK_OFFSET(0xC5D2110)

namespace MoleMole::VFXTools
{
	inline static constexpr unsigned int FrogEffectClearUp_ShowlArea_TypeDefinitionIndex = 13383;

	class FrogEffectClearUp_ShowlArea : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VFXTOOLS_FROGEFFECTCLEARUP_SHOWLAREA__CTOR_OFFSET))(this);
		}
	};
}
