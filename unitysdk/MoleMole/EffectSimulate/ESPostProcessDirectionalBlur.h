#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectFieldHandleType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DownSampleLevel.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SampleDistanceMode.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole::Config { class ConfigEntityDirectionalBlurEffects; }
namespace MoleMole::EffectSimulate { class FloatKeyframeCurve; }

#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR_ACBJBGMLNOB_OFFSET UNITYSDK_OFFSET(0x1C2AEB20)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR_BENKLAKDCPC_OFFSET UNITYSDK_OFFSET(0x1C2B0050)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR_EGOOOIFGFJA_OFFSET UNITYSDK_OFFSET(0x1C2ADFB0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR_IHMLFMOCECA_OFFSET UNITYSDK_OFFSET(0x1C2B0C60)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR_JPMCCIOBCHP_OFFSET UNITYSDK_OFFSET(0x1C2AE180)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR_KBFCDJDLGEF_OFFSET UNITYSDK_OFFSET(0x1C2AE380)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR_KLNHCLKKOBL_OFFSET UNITYSDK_OFFSET(0x1C2AEBF0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR_LKBDLPPFGDN_OFFSET UNITYSDK_OFFSET(0x1C2B0920)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR_PILEADKGEIA_OFFSET UNITYSDK_OFFSET(0x1C2AE190)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1C2B0FA0)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESPostProcessDirectionalBlur_TypeDefinitionIndex = 43578;

	class ESPostProcessDirectionalBlur
	{
	public:
		::MoleMole::Config::ConfigEntityDirectionalBlurEffects* m_stAsset; // 0xB0
		::UnityEngine::Rendering::Universal::DownSampleLevel _VolDefault_downSample; // 0xB8
		::UnityEngine::Rendering::Universal::SampleDistanceMode _VolDefault_sampleDistanceMode; // 0xBC
		::System::Int32 _VolDefault_sampleCount; // 0xC0
		::System::Single _VolDefault_radius; // 0xC4
		::UnityEngine::Vector2 _VolDefault_direction; // 0xC8
		::System::Boolean _VolPreVal_downSample_overrideState; // 0xD0
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::DownSampleLevel _VolPreVal_downSample; // 0xD4
		::System::Boolean _VolPreVal_sampleDistanceMode_overrideState; // 0xD8
		::System::Byte _padding1[0x3];
		::UnityEngine::Rendering::Universal::SampleDistanceMode _VolPreVal_sampleDistanceMode; // 0xDC
		::System::Boolean _VolPreVal_sampleCount_overrideState; // 0xE0
		::System::Byte _padding2[0x3];
		::System::Int32 _VolPreVal_sampleCount; // 0xE4
		::System::Boolean _VolPreVal_radius_overrideState; // 0xE8
		::System::Byte _padding3[0x3];
		::System::Single _VolPreVal_radius; // 0xEC
		::System::Boolean _VolPreVal_direction_overrideState; // 0xF0
		::System::Byte _padding4[0x3];
		::UnityEngine::Vector2 _VolPreVal_direction; // 0xF4
		::System::Single _TimelineCurveFirstVal_radius; // 0xFC
		::System::Single _TimelineCurveLastVal_radius; // 0x100
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_downSample_FieldHandleType; // 0x104
		::UnityEngine::Rendering::Universal::DownSampleLevel ESPP_downSample; // 0x108
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_sampleDistanceMode_FieldHandleType; // 0x10C
		::UnityEngine::Rendering::Universal::SampleDistanceMode ESPP_sampleDistanceMode; // 0x110
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_sampleCount_FieldHandleType; // 0x114
		::System::Int32 ESPP_sampleCount; // 0x118
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_radius_FieldHandleType; // 0x11C
		::System::Boolean ESPP_radius_UseIt; // 0x120
		::System::Byte _padding5[0x7];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_radius; // 0x128
		::System::Boolean ESPP_radius_EnableFade; // 0x130
		::System::Boolean ESPP_radius_EnableOverrideDefaultValue; // 0x131
		::System::Byte _padding6[0x2];
		::System::Single ESPP_radius_OverrideDefaultValue; // 0x134
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_direction_FieldHandleType; // 0x138
		::UnityEngine::Vector2 ESPP_direction; // 0x13C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR__CTOR_OFFSET))(this);
		}

		::System::Void EGOOOIFGFJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR_EGOOOIFGFJA_OFFSET))(this);
		}

		::System::Void JPMCCIOBCHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR_JPMCCIOBCHP_OFFSET))(this);
		}

		::System::Void PILEADKGEIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR_PILEADKGEIA_OFFSET))(this);
		}

		::System::Void KBFCDJDLGEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR_KBFCDJDLGEF_OFFSET))(this);
		}

		::System::Void ACBJBGMLNOB(::System::Single JMIHENNKLBJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR_ACBJBGMLNOB_OFFSET))(this, JMIHENNKLBJ);
		}

		::System::Void KLNHCLKKOBL(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR_KLNHCLKKOBL_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void BENKLAKDCPC(::System::Single DPJFFEDKFPM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR_BENKLAKDCPC_OFFSET))(this, DPJFFEDKFPM);
		}

		::System::Void LKBDLPPFGDN(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR_LKBDLPPFGDN_OFFSET))(this, LNACKEELBPK);
		}

		::System::Void IHMLFMOCECA(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSDIRECTIONALBLUR_IHMLFMOCECA_OFFSET))(this, LNACKEELBPK);
		}
	};
}
