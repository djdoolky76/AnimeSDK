#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class EffectLowPrefabHashMap; }
namespace System { class Action; }

#define MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_CDFOGPAEAPP_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1BCAF600)
#define MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_CDFOGPAEAPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCAF5F0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int EffectLowPrefabRuntime_CDFOGPAEAPP_TypeDefinitionIndex = 75860;

	class EffectLowPrefabRuntime_CDFOGPAEAPP : public ::System::Object
	{
	public:
		::System::Action* CJOMFDLAFLI; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_CDFOGPAEAPP__CTOR_OFFSET))(this);
		}

		::System::Void FCOIGNAJIFL(::MoleMole::Config::EffectLowPrefabHashMap* NBDKIGEDLNN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EffectLowPrefabHashMap*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_EFFECTLOWPREFABRUNTIME_CDFOGPAEAPP_FCOIGNAJIFL_OFFSET))(this, NBDKIGEDLNN);
		}
	};
}
