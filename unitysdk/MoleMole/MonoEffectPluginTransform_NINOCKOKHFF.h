#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoEffectPluginTransform_CKMKNLFGICO.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class ParticleSystemRenderer; }

#define MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_NINOCKOKHFF_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x147EBBC0)
#define MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_NINOCKOKHFF__CTOR_OFFSET UNITYSDK_OFFSET(0x147EBBB0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectPluginTransform_NINOCKOKHFF_TypeDefinitionIndex = 84770;

	class MonoEffectPluginTransform_NINOCKOKHFF : public ::System::Object
	{
	public:
		::UnityEngine::ParticleSystem* GBDFDBPPENF; // 0x10
		::UnityEngine::ParticleSystemRenderer* DGMCEMADMNI; // 0x18
		::MoleMole::MonoEffectPluginTransform_CKMKNLFGICO LLBGEMILEIF; // 0x20
		::System::Boolean GOGKKMJBABM; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_NINOCKOKHFF__CTOR_OFFSET))(this);
		}

		::System::Void OCBKAGJIFII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINTRANSFORM_NINOCKOKHFF_OCBKAGJIFII_OFFSET))(this);
		}
	};
}
