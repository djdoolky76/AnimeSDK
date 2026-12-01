#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESLoopable.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }

#define MOLEMOLE_EFFECTSIMULATE_ESGHOST_DNIEPINOBJH_OFFSET UNITYSDK_OFFSET(0x1AB37370)
#define MOLEMOLE_EFFECTSIMULATE_ESGHOST_NAJJOPFANME_OFFSET UNITYSDK_OFFSET(0x1AB372C0)
#define MOLEMOLE_EFFECTSIMULATE_ESGHOST__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB37300)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESGhost_TypeDefinitionIndex = 47341;

	class ESGhost : public ::MoleMole::EffectSimulate::ESLoopable
	{
	public:
		// static const ::System::Int32 DRAW_ORDER = 0x14; // 0x0
		::UnityEngine::GameObject* ghostObject; // 0x58
		::UnityEngine::Material* ghostMaterial; // 0x60
		::System::Boolean isFreeFromDeviceControl; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGHOST__CTOR_OFFSET))(this);
		}

		::System::Boolean NAJJOPFANME()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGHOST_NAJJOPFANME_OFFSET))(this);
		}

		::System::Boolean DNIEPINOBJH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESGHOST_DNIEPINOBJH_OFFSET))(this);
		}
	};
}
