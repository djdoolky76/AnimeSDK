#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectFieldHandleType.h"

namespace MoleMole::Config { class ConfigEntityNapContactShadowEffects; }
namespace MoleMole::EffectSimulate { class BoolKeyframeCurve; }
namespace MoleMole::EffectSimulate { class FloatKeyframeCurve; }

#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW_ACBJBGMLNOB_OFFSET UNITYSDK_OFFSET(0x16E3C280)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW_BENKLAKDCPC_OFFSET UNITYSDK_OFFSET(0x16E3D500)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW_EGOOOIFGFJA_OFFSET UNITYSDK_OFFSET(0x16E3B860)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW_IHMLFMOCECA_OFFSET UNITYSDK_OFFSET(0x16E3E370)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW_JPMCCIOBCHP_OFFSET UNITYSDK_OFFSET(0x16E3BB30)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW_KBFCDJDLGEF_OFFSET UNITYSDK_OFFSET(0x16E3BCE0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW_KLNHCLKKOBL_OFFSET UNITYSDK_OFFSET(0x16E3C4B0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW_LKBDLPPFGDN_OFFSET UNITYSDK_OFFSET(0x16E3DC80)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW_PILEADKGEIA_OFFSET UNITYSDK_OFFSET(0x16E3BB40)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW__CTOR_OFFSET UNITYSDK_OFFSET(0x16E3EA60)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESPostProcessNapContactShadow_TypeDefinitionIndex = 78608;

	class ESPostProcessNapContactShadow
	{
	public:
		::MoleMole::Config::ConfigEntityNapContactShadowEffects* m_stAsset; // 0xB0
		::System::Boolean _VolDefault_enabled; // 0xB8
		::System::Byte _padding0[0x3];
		::System::Int32 _VolDefault_sampleCount; // 0xBC
		::System::Single _VolDefault_worldSpaceLength; // 0xC0
		::System::Boolean _VolPreVal_enabled_overrideState; // 0xC4
		::System::Boolean _VolPreVal_enabled; // 0xC5
		::System::Boolean _VolPreVal_sampleCount_overrideState; // 0xC6
		::System::Byte _padding1[0x1];
		::System::Int32 _VolPreVal_sampleCount; // 0xC8
		::System::Boolean _VolPreVal_worldSpaceLength_overrideState; // 0xCC
		::System::Byte _padding2[0x3];
		::System::Single _VolPreVal_worldSpaceLength; // 0xD0
		::System::Boolean _TimelineCurveFirstVal_enabled; // 0xD4
		::System::Boolean _TimelineCurveLastVal_enabled; // 0xD5
		::System::Byte _padding3[0x2];
		::System::Int32 _TimelineCurveFirstVal_sampleCount; // 0xD8
		::System::Int32 _TimelineCurveLastVal_sampleCount; // 0xDC
		::System::Single _TimelineCurveFirstVal_worldSpaceLength; // 0xE0
		::System::Single _TimelineCurveLastVal_worldSpaceLength; // 0xE4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_enabled_FieldHandleType; // 0xE8
		::System::Boolean ESPP_enabled_UseIt; // 0xEC
		::System::Byte _padding4[0x3];
		::MoleMole::EffectSimulate::BoolKeyframeCurve* ESPP_enabled; // 0xF0
		::System::Boolean ESPP_enabled_EnableFade; // 0xF8
		::System::Boolean ESPP_enabled_EnableOverrideDefaultValue; // 0xF9
		::System::Boolean ESPP_enabled_OverrideDefaultValue; // 0xFA
		::System::Byte _padding5[0x1];
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_sampleCount_FieldHandleType; // 0xFC
		::System::Boolean ESPP_sampleCount_UseIt; // 0x100
		::System::Byte _padding6[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_sampleCount; // 0x108
		::System::Boolean ESPP_sampleCount_EnableFade; // 0x110
		::System::Boolean ESPP_sampleCount_EnableOverrideDefaultValue; // 0x111
		::System::Byte _padding7[0x2];
		::System::Int32 ESPP_sampleCount_OverrideDefaultValue; // 0x114
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_worldSpaceLength_FieldHandleType; // 0x118
		::System::Boolean ESPP_worldSpaceLength_UseIt; // 0x11C
		::System::Byte _padding8[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_worldSpaceLength; // 0x120
		::System::Boolean ESPP_worldSpaceLength_EnableFade; // 0x128
		::System::Boolean ESPP_worldSpaceLength_EnableOverrideDefaultValue; // 0x129
		::System::Byte _padding9[0x2];
		::System::Single ESPP_worldSpaceLength_OverrideDefaultValue; // 0x12C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW__CTOR_OFFSET))(this);
		}

		::System::Void EGOOOIFGFJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW_EGOOOIFGFJA_OFFSET))(this);
		}

		::System::Void JPMCCIOBCHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW_JPMCCIOBCHP_OFFSET))(this);
		}

		::System::Void PILEADKGEIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW_PILEADKGEIA_OFFSET))(this);
		}

		::System::Void KBFCDJDLGEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW_KBFCDJDLGEF_OFFSET))(this);
		}

		::System::Void ACBJBGMLNOB(::System::Single JMIHENNKLBJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW_ACBJBGMLNOB_OFFSET))(this, JMIHENNKLBJ);
		}

		::System::Void KLNHCLKKOBL(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW_KLNHCLKKOBL_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void BENKLAKDCPC(::System::Single DPJFFEDKFPM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW_BENKLAKDCPC_OFFSET))(this, DPJFFEDKFPM);
		}

		::System::Void LKBDLPPFGDN(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW_LKBDLPPFGDN_OFFSET))(this, LNACKEELBPK);
		}

		::System::Void IHMLFMOCECA(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSNAPCONTACTSHADOW_IHMLFMOCECA_OFFSET))(this, LNACKEELBPK);
		}
	};
}
