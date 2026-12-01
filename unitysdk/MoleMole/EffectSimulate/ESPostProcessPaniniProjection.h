#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectFieldHandleType.h"

namespace MoleMole::Config { class ConfigEntityPaniniProjectionEffects; }
namespace MoleMole::EffectSimulate { class FloatKeyframeCurve; }

#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION_ACBJBGMLNOB_OFFSET UNITYSDK_OFFSET(0x1B8F79B0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION_BENKLAKDCPC_OFFSET UNITYSDK_OFFSET(0x1B8F8330)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION_EGOOOIFGFJA_OFFSET UNITYSDK_OFFSET(0x1B8F72C0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION_IHMLFMOCECA_OFFSET UNITYSDK_OFFSET(0x1B8F8C90)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION_JPMCCIOBCHP_OFFSET UNITYSDK_OFFSET(0x1B8F7500)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION_KBFCDJDLGEF_OFFSET UNITYSDK_OFFSET(0x1B8F7690)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION_KLNHCLKKOBL_OFFSET UNITYSDK_OFFSET(0x1B8F7B30)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION_LKBDLPPFGDN_OFFSET UNITYSDK_OFFSET(0x1B8F8810)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION_PILEADKGEIA_OFFSET UNITYSDK_OFFSET(0x1B8F7510)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8F9110)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESPostProcessPaniniProjection_TypeDefinitionIndex = 76458;

	class ESPostProcessPaniniProjection
	{
	public:
		::MoleMole::Config::ConfigEntityPaniniProjectionEffects* m_stAsset; // 0xB0
		::System::Single _VolDefault_distance; // 0xB8
		::System::Single _VolDefault_cropToFit; // 0xBC
		::System::Boolean _VolPreVal_distance_overrideState; // 0xC0
		::System::Byte _padding0[0x3];
		::System::Single _VolPreVal_distance; // 0xC4
		::System::Boolean _VolPreVal_cropToFit_overrideState; // 0xC8
		::System::Byte _padding1[0x3];
		::System::Single _VolPreVal_cropToFit; // 0xCC
		::System::Single _TimelineCurveFirstVal_distance; // 0xD0
		::System::Single _TimelineCurveLastVal_distance; // 0xD4
		::System::Single _TimelineCurveFirstVal_cropToFit; // 0xD8
		::System::Single _TimelineCurveLastVal_cropToFit; // 0xDC
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_distance_FieldHandleType; // 0xE0
		::System::Boolean ESPP_distance_UseIt; // 0xE4
		::System::Byte _padding2[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_distance; // 0xE8
		::System::Boolean ESPP_distance_EnableFade; // 0xF0
		::System::Boolean ESPP_distance_EnableOverrideDefaultValue; // 0xF1
		::System::Byte _padding3[0x2];
		::System::Single ESPP_distance_OverrideDefaultValue; // 0xF4
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_cropToFit_FieldHandleType; // 0xF8
		::System::Boolean ESPP_cropToFit_UseIt; // 0xFC
		::System::Byte _padding4[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_cropToFit; // 0x100
		::System::Boolean ESPP_cropToFit_EnableFade; // 0x108
		::System::Boolean ESPP_cropToFit_EnableOverrideDefaultValue; // 0x109
		::System::Byte _padding5[0x2];
		::System::Single ESPP_cropToFit_OverrideDefaultValue; // 0x10C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION__CTOR_OFFSET))(this);
		}

		::System::Void EGOOOIFGFJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION_EGOOOIFGFJA_OFFSET))(this);
		}

		::System::Void JPMCCIOBCHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION_JPMCCIOBCHP_OFFSET))(this);
		}

		::System::Void PILEADKGEIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION_PILEADKGEIA_OFFSET))(this);
		}

		::System::Void KBFCDJDLGEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION_KBFCDJDLGEF_OFFSET))(this);
		}

		::System::Void ACBJBGMLNOB(::System::Single JMIHENNKLBJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION_ACBJBGMLNOB_OFFSET))(this, JMIHENNKLBJ);
		}

		::System::Void KLNHCLKKOBL(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION_KLNHCLKKOBL_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void BENKLAKDCPC(::System::Single DPJFFEDKFPM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION_BENKLAKDCPC_OFFSET))(this, DPJFFEDKFPM);
		}

		::System::Void LKBDLPPFGDN(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION_LKBDLPPFGDN_OFFSET))(this, LNACKEELBPK);
		}

		::System::Void IHMLFMOCECA(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSPANINIPROJECTION_IHMLFMOCECA_OFFSET))(this, LNACKEELBPK);
		}
	};
}
