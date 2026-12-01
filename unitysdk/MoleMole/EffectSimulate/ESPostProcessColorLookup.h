#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectFieldHandleType.h"

namespace MoleMole::Config { class ConfigEntityColorLookupEffects; }
namespace MoleMole::EffectSimulate { class FloatKeyframeCurve; }
namespace UnityEngine { class Texture; }

#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP_ACBJBGMLNOB_OFFSET UNITYSDK_OFFSET(0x1D51E660)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP_BENKLAKDCPC_OFFSET UNITYSDK_OFFSET(0x1D51EE90)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP_EGOOOIFGFJA_OFFSET UNITYSDK_OFFSET(0x1D51DFE0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP_IHMLFMOCECA_OFFSET UNITYSDK_OFFSET(0x1D51F610)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP_JPMCCIOBCHP_OFFSET UNITYSDK_OFFSET(0x1D51E1B0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP_KBFCDJDLGEF_OFFSET UNITYSDK_OFFSET(0x1D51E340)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP_KLNHCLKKOBL_OFFSET UNITYSDK_OFFSET(0x1D51E730)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP_LKBDLPPFGDN_OFFSET UNITYSDK_OFFSET(0x1D51F2D0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP_PILEADKGEIA_OFFSET UNITYSDK_OFFSET(0x1D51E1C0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D51F950)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESPostProcessColorLookup_TypeDefinitionIndex = 45263;

	class ESPostProcessColorLookup
	{
	public:
		::MoleMole::Config::ConfigEntityColorLookupEffects* m_stAsset; // 0xB0
		::UnityEngine::Texture* _VolDefault_texture; // 0xB8
		::System::Single _VolDefault_contribution; // 0xC0
		::System::Boolean _VolPreVal_texture_overrideState; // 0xC4
		::System::Byte _padding0[0x3];
		::UnityEngine::Texture* _VolPreVal_texture; // 0xC8
		::System::Boolean _VolPreVal_contribution_overrideState; // 0xD0
		::System::Byte _padding1[0x3];
		::System::Single _VolPreVal_contribution; // 0xD4
		::System::Single _TimelineCurveFirstVal_contribution; // 0xD8
		::System::Single _TimelineCurveLastVal_contribution; // 0xDC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_texture_FieldHandleType; // 0xE0
		::System::Byte _padding2[0x4];
		::UnityEngine::Texture* ESPP_texture; // 0xE8
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_contribution_FieldHandleType; // 0xF0
		::System::Boolean ESPP_contribution_UseIt; // 0xF4
		::System::Byte _padding3[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_contribution; // 0xF8
		::System::Boolean ESPP_contribution_EnableFade; // 0x100
		::System::Boolean ESPP_contribution_EnableOverrideDefaultValue; // 0x101
		::System::Byte _padding4[0x2];
		::System::Single ESPP_contribution_OverrideDefaultValue; // 0x104

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP__CTOR_OFFSET))(this);
		}

		::System::Void EGOOOIFGFJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP_EGOOOIFGFJA_OFFSET))(this);
		}

		::System::Void JPMCCIOBCHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP_JPMCCIOBCHP_OFFSET))(this);
		}

		::System::Void PILEADKGEIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP_PILEADKGEIA_OFFSET))(this);
		}

		::System::Void KBFCDJDLGEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP_KBFCDJDLGEF_OFFSET))(this);
		}

		::System::Void ACBJBGMLNOB(::System::Single JMIHENNKLBJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP_ACBJBGMLNOB_OFFSET))(this, JMIHENNKLBJ);
		}

		::System::Void KLNHCLKKOBL(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP_KLNHCLKKOBL_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void BENKLAKDCPC(::System::Single DPJFFEDKFPM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP_BENKLAKDCPC_OFFSET))(this, DPJFFEDKFPM);
		}

		::System::Void LKBDLPPFGDN(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP_LKBDLPPFGDN_OFFSET))(this, LNACKEELBPK);
		}

		::System::Void IHMLFMOCECA(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORLOOKUP_IHMLFMOCECA_OFFSET))(this, LNACKEELBPK);
		}
	};
}
