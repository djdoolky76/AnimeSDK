#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ShaderCustomType.h"
#include "unitysdk/MoleMole/EffectSimulate/ESShaderCustomBehavior.h"

namespace MoleMole::EffectSimulate { class ColorKeyframeCurve; }
namespace MoleMole::EffectSimulate { class FloatKeyframeCurve; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMFOG_GMONFALNGIG_OFFSET UNITYSDK_OFFSET(0x1C2C6C20)
#define MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMFOG_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x1C2C68C0)
#define MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMFOG_KLNHCLKKOBL_OFFSET UNITYSDK_OFFSET(0x1C2C63D0)
#define MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMFOG_KPMEIDKIBLJ_OFFSET UNITYSDK_OFFSET(0x1C2C6CB0)
#define MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMFOG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1C2C6C60)
#define MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMFOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C2C6CC0)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESShaderCustomFog_TypeDefinitionIndex = 64273;

	class ESShaderCustomFog : public ::MoleMole::EffectSimulate::ESShaderCustomBehavior
	{
	public:
		::MoleMole::EffectSimulate::FloatKeyframeCurve* SC_FxCustomFogStart; // 0x68
		::MoleMole::EffectSimulate::ColorKeyframeCurve* SC_FxCustomFogColorNear; // 0x70
		::MoleMole::EffectSimulate::ColorKeyframeCurve* SC_FxCustomFogColorFar; // 0x78
		::MoleMole::EffectSimulate::FloatKeyframeCurve* SC_FxCustomFogInvDistance; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMFOG__CTOR_OFFSET))(this);
		}

		::System::Void KLNHCLKKOBL(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMFOG_KLNHCLKKOBL_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMFOG_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void MJPNJNDNLIE(::System::Boolean MHADCENCGJB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMFOG_MJPNJNDNLIE_OFFSET))(this, MHADCENCGJB);
		}

		::MoleMole::Config::ShaderCustomType KPMEIDKIBLJ()
		{
			return ((::MoleMole::Config::ShaderCustomType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMFOG_KPMEIDKIBLJ_OFFSET))(this);
		}

		::System::String* GMONFALNGIG()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESSHADERCUSTOMFOG_GMONFALNGIG_OFFSET))(this);
		}
	};
}
