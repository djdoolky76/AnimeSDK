#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectFieldHandleType.h"

namespace MoleMole::Config { class ConfigEntityCharacterVolumeProxyEffects; }
namespace MoleMole::EffectSimulate { class FloatKeyframeCurve; }

#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY_ACBJBGMLNOB_OFFSET UNITYSDK_OFFSET(0x1D18AEA0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY_BENKLAKDCPC_OFFSET UNITYSDK_OFFSET(0x1D18B3A0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY_EGOOOIFGFJA_OFFSET UNITYSDK_OFFSET(0x1D18A950)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY_IHMLFMOCECA_OFFSET UNITYSDK_OFFSET(0x1D18BA50)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY_JPMCCIOBCHP_OFFSET UNITYSDK_OFFSET(0x1D18AB20)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY_KBFCDJDLGEF_OFFSET UNITYSDK_OFFSET(0x1D18AC80)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY_KLNHCLKKOBL_OFFSET UNITYSDK_OFFSET(0x1D18AF70)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY_LKBDLPPFGDN_OFFSET UNITYSDK_OFFSET(0x1D18B710)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY_PILEADKGEIA_OFFSET UNITYSDK_OFFSET(0x1D18AB30)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0x1D18BD90)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESPostProcessCharacterVolumeProxy_TypeDefinitionIndex = 58199;

	class ESPostProcessCharacterVolumeProxy
	{
	public:
		::MoleMole::Config::ConfigEntityCharacterVolumeProxyEffects* m_stAsset; // 0xB0
		::System::Single _VolDefault_indoorWeight; // 0xB8
		::System::Boolean _VolPreVal_indoorWeight_overrideState; // 0xBC
		::System::Byte _padding0[0x3];
		::System::Single _VolPreVal_indoorWeight; // 0xC0
		::System::Single _TimelineCurveFirstVal_indoorWeight; // 0xC4
		::System::Single _TimelineCurveLastVal_indoorWeight; // 0xC8
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_indoorWeight_FieldHandleType; // 0xCC
		::System::Boolean ESPP_indoorWeight_UseIt; // 0xD0
		::System::Byte _padding1[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_indoorWeight; // 0xD8
		::System::Boolean ESPP_indoorWeight_EnableFade; // 0xE0
		::System::Boolean ESPP_indoorWeight_EnableOverrideDefaultValue; // 0xE1
		::System::Byte _padding2[0x2];
		::System::Single ESPP_indoorWeight_OverrideDefaultValue; // 0xE4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY__CTOR_OFFSET))(this);
		}

		::System::Void EGOOOIFGFJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY_EGOOOIFGFJA_OFFSET))(this);
		}

		::System::Void JPMCCIOBCHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY_JPMCCIOBCHP_OFFSET))(this);
		}

		::System::Void PILEADKGEIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY_PILEADKGEIA_OFFSET))(this);
		}

		::System::Void KBFCDJDLGEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY_KBFCDJDLGEF_OFFSET))(this);
		}

		::System::Void ACBJBGMLNOB(::System::Single JMIHENNKLBJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY_ACBJBGMLNOB_OFFSET))(this, JMIHENNKLBJ);
		}

		::System::Void KLNHCLKKOBL(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY_KLNHCLKKOBL_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void BENKLAKDCPC(::System::Single DPJFFEDKFPM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY_BENKLAKDCPC_OFFSET))(this, DPJFFEDKFPM);
		}

		::System::Void LKBDLPPFGDN(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY_LKBDLPPFGDN_OFFSET))(this, LNACKEELBPK);
		}

		::System::Void IHMLFMOCECA(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCHARACTERVOLUMEPROXY_IHMLFMOCECA_OFFSET))(this, LNACKEELBPK);
		}
	};
}
