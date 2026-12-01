#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectFieldHandleType.h"
#include "unitysdk/UnityEngine/Color.h"

namespace MoleMole::Config { class ConfigEntitySplitToningEffects; }
namespace MoleMole::EffectSimulate { class ColorKeyframeCurve; }
namespace MoleMole::EffectSimulate { class FloatKeyframeCurve; }

#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING_ACBJBGMLNOB_OFFSET UNITYSDK_OFFSET(0x1DD10360)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING_BENKLAKDCPC_OFFSET UNITYSDK_OFFSET(0x1DD11340)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING_EGOOOIFGFJA_OFFSET UNITYSDK_OFFSET(0x1DD0FAB0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING_IHMLFMOCECA_OFFSET UNITYSDK_OFFSET(0x1DD11FA0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING_JPMCCIOBCHP_OFFSET UNITYSDK_OFFSET(0x1DD0FD80)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING_KBFCDJDLGEF_OFFSET UNITYSDK_OFFSET(0x1DD0FF30)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING_KLNHCLKKOBL_OFFSET UNITYSDK_OFFSET(0x1DD10630)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING_LKBDLPPFGDN_OFFSET UNITYSDK_OFFSET(0x1DD119D0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING_PILEADKGEIA_OFFSET UNITYSDK_OFFSET(0x1DD0FD90)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING__CTOR_OFFSET UNITYSDK_OFFSET(0x1DD12570)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESPostProcessSplitToning_TypeDefinitionIndex = 47447;

	class ESPostProcessSplitToning
	{
	public:
		::MoleMole::Config::ConfigEntitySplitToningEffects* m_stAsset; // 0xB0
		::UnityEngine::Color _VolDefault_shadows; // 0xB8
		::UnityEngine::Color _VolDefault_highlights; // 0xC8
		::System::Single _VolDefault_balance; // 0xD8
		::System::Boolean _VolPreVal_shadows_overrideState; // 0xDC
		::System::Byte _padding0[0x3];
		::UnityEngine::Color _VolPreVal_shadows; // 0xE0
		::System::Boolean _VolPreVal_highlights_overrideState; // 0xF0
		::System::Byte _padding1[0x3];
		::UnityEngine::Color _VolPreVal_highlights; // 0xF4
		::System::Boolean _VolPreVal_balance_overrideState; // 0x104
		::System::Byte _padding2[0x3];
		::System::Single _VolPreVal_balance; // 0x108
		::UnityEngine::Color _TimelineCurveFirstVal_shadows; // 0x10C
		::UnityEngine::Color _TimelineCurveLastVal_shadows; // 0x11C
		::UnityEngine::Color _TimelineCurveFirstVal_highlights; // 0x12C
		::UnityEngine::Color _TimelineCurveLastVal_highlights; // 0x13C
		::System::Single _TimelineCurveFirstVal_balance; // 0x14C
		::System::Single _TimelineCurveLastVal_balance; // 0x150
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_shadows_FieldHandleType; // 0x154
		::System::Boolean ESPP_shadows_UseIt; // 0x158
		::System::Byte _padding3[0x7];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_shadows; // 0x160
		::System::Boolean ESPP_shadows_EnableFade; // 0x168
		::System::Boolean ESPP_shadows_EnableOverrideDefaultValue; // 0x169
		::System::Byte _padding4[0x2];
		::UnityEngine::Color ESPP_shadows_OverrideDefaultValue; // 0x16C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_highlights_FieldHandleType; // 0x17C
		::System::Boolean ESPP_highlights_UseIt; // 0x180
		::System::Byte _padding5[0x7];
		::MoleMole::EffectSimulate::ColorKeyframeCurve* ESPP_highlights; // 0x188
		::System::Boolean ESPP_highlights_EnableFade; // 0x190
		::System::Boolean ESPP_highlights_EnableOverrideDefaultValue; // 0x191
		::System::Byte _padding6[0x2];
		::UnityEngine::Color ESPP_highlights_OverrideDefaultValue; // 0x194
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_balance_FieldHandleType; // 0x1A4
		::System::Boolean ESPP_balance_UseIt; // 0x1A8
		::System::Byte _padding7[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_balance; // 0x1B0
		::System::Boolean ESPP_balance_EnableFade; // 0x1B8
		::System::Boolean ESPP_balance_EnableOverrideDefaultValue; // 0x1B9
		::System::Byte _padding8[0x2];
		::System::Single ESPP_balance_OverrideDefaultValue; // 0x1BC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING__CTOR_OFFSET))(this);
		}

		::System::Void EGOOOIFGFJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING_EGOOOIFGFJA_OFFSET))(this);
		}

		::System::Void JPMCCIOBCHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING_JPMCCIOBCHP_OFFSET))(this);
		}

		::System::Void PILEADKGEIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING_PILEADKGEIA_OFFSET))(this);
		}

		::System::Void KBFCDJDLGEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING_KBFCDJDLGEF_OFFSET))(this);
		}

		::System::Void ACBJBGMLNOB(::System::Single JMIHENNKLBJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING_ACBJBGMLNOB_OFFSET))(this, JMIHENNKLBJ);
		}

		::System::Void KLNHCLKKOBL(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING_KLNHCLKKOBL_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void BENKLAKDCPC(::System::Single DPJFFEDKFPM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING_BENKLAKDCPC_OFFSET))(this, DPJFFEDKFPM);
		}

		::System::Void LKBDLPPFGDN(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING_LKBDLPPFGDN_OFFSET))(this, LNACKEELBPK);
		}

		::System::Void IHMLFMOCECA(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSSPLITTONING_IHMLFMOCECA_OFFSET))(this, LNACKEELBPK);
		}
	};
}
