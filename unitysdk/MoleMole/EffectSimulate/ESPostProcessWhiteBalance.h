#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectFieldHandleType.h"

namespace MoleMole::Config { class ConfigEntityWhiteBalanceEffects; }
namespace MoleMole::EffectSimulate { class FloatKeyframeCurve; }

#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE_ACBJBGMLNOB_OFFSET UNITYSDK_OFFSET(0x1B8F9960)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE_BENKLAKDCPC_OFFSET UNITYSDK_OFFSET(0x1B8FA2E0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE_EGOOOIFGFJA_OFFSET UNITYSDK_OFFSET(0x1B8F9270)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE_IHMLFMOCECA_OFFSET UNITYSDK_OFFSET(0x1B8FAC40)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE_JPMCCIOBCHP_OFFSET UNITYSDK_OFFSET(0x1B8F94B0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE_KBFCDJDLGEF_OFFSET UNITYSDK_OFFSET(0x1B8F9640)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE_KLNHCLKKOBL_OFFSET UNITYSDK_OFFSET(0x1B8F9AE0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE_LKBDLPPFGDN_OFFSET UNITYSDK_OFFSET(0x1B8FA7C0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE_PILEADKGEIA_OFFSET UNITYSDK_OFFSET(0x1B8F94C0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8FB0C0)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESPostProcessWhiteBalance_TypeDefinitionIndex = 66177;

	class ESPostProcessWhiteBalance
	{
	public:
		::MoleMole::Config::ConfigEntityWhiteBalanceEffects* m_stAsset; // 0xB0
		::System::Single _VolDefault_temperature; // 0xB8
		::System::Single _VolDefault_tint; // 0xBC
		::System::Boolean _VolPreVal_temperature_overrideState; // 0xC0
		::System::Byte _padding0[0x3];
		::System::Single _VolPreVal_temperature; // 0xC4
		::System::Boolean _VolPreVal_tint_overrideState; // 0xC8
		::System::Byte _padding1[0x3];
		::System::Single _VolPreVal_tint; // 0xCC
		::System::Single _TimelineCurveFirstVal_temperature; // 0xD0
		::System::Single _TimelineCurveLastVal_temperature; // 0xD4
		::System::Single _TimelineCurveFirstVal_tint; // 0xD8
		::System::Single _TimelineCurveLastVal_tint; // 0xDC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_temperature_FieldHandleType; // 0xE0
		::System::Boolean ESPP_temperature_UseIt; // 0xE4
		::System::Byte _padding2[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_temperature; // 0xE8
		::System::Boolean ESPP_temperature_EnableFade; // 0xF0
		::System::Boolean ESPP_temperature_EnableOverrideDefaultValue; // 0xF1
		::System::Byte _padding3[0x2];
		::System::Single ESPP_temperature_OverrideDefaultValue; // 0xF4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_tint_FieldHandleType; // 0xF8
		::System::Boolean ESPP_tint_UseIt; // 0xFC
		::System::Byte _padding4[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_tint; // 0x100
		::System::Boolean ESPP_tint_EnableFade; // 0x108
		::System::Boolean ESPP_tint_EnableOverrideDefaultValue; // 0x109
		::System::Byte _padding5[0x2];
		::System::Single ESPP_tint_OverrideDefaultValue; // 0x10C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE__CTOR_OFFSET))(this);
		}

		::System::Void EGOOOIFGFJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE_EGOOOIFGFJA_OFFSET))(this);
		}

		::System::Void JPMCCIOBCHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE_JPMCCIOBCHP_OFFSET))(this);
		}

		::System::Void PILEADKGEIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE_PILEADKGEIA_OFFSET))(this);
		}

		::System::Void KBFCDJDLGEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE_KBFCDJDLGEF_OFFSET))(this);
		}

		::System::Void ACBJBGMLNOB(::System::Single JMIHENNKLBJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE_ACBJBGMLNOB_OFFSET))(this, JMIHENNKLBJ);
		}

		::System::Void KLNHCLKKOBL(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE_KLNHCLKKOBL_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void BENKLAKDCPC(::System::Single DPJFFEDKFPM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE_BENKLAKDCPC_OFFSET))(this, DPJFFEDKFPM);
		}

		::System::Void LKBDLPPFGDN(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE_LKBDLPPFGDN_OFFSET))(this, LNACKEELBPK);
		}

		::System::Void IHMLFMOCECA(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSWHITEBALANCE_IHMLFMOCECA_OFFSET))(this, LNACKEELBPK);
		}
	};
}
