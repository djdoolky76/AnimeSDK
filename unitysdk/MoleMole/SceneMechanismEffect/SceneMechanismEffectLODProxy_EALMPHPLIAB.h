#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ParticleSystem; }

#define MOLEMOLE_SCENEMECHANISMEFFECT_SCENEMECHANISMEFFECTLODPROXY_EALMPHPLIAB__CTOR_OFFSET UNITYSDK_OFFSET(0x1189E3D0)

namespace MoleMole::SceneMechanismEffect
{
	inline static constexpr unsigned int SceneMechanismEffectLODProxy_EALMPHPLIAB_TypeDefinitionIndex = 61654;

	class SceneMechanismEffectLODProxy_EALMPHPLIAB : public ::System::Object
	{
	public:
		::UnityEngine::ParticleSystem* GBDFDBPPENF; // 0x10
		::System::Single KDMAECEEJEI; // 0x18
		::System::Single MKAIEPHONAG; // 0x1C
		::System::Boolean CDHIKPPMFOO; // 0x20
		::System::Boolean PAGCKAEDIEL; // 0x21
		::System::Boolean MKCFPEPBHFG; // 0x22
		::System::Byte _padding0[0x1];
		::System::Single CFCLNMLMJLE; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEMECHANISMEFFECT_SCENEMECHANISMEFFECTLODPROXY_EALMPHPLIAB__CTOR_OFFSET))(this);
		}
	};
}
