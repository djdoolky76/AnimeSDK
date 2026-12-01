#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectFieldHandleType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/FilmGrainLookup.h"

namespace MoleMole::Config { class ConfigEntityFilmGrains; }
namespace MoleMole::EffectSimulate { class FloatKeyframeCurve; }
namespace UnityEngine { class Texture; }

#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN_ACBJBGMLNOB_OFFSET UNITYSDK_OFFSET(0x1E1D0940)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN_BENKLAKDCPC_OFFSET UNITYSDK_OFFSET(0x1E1D18C0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN_EGOOOIFGFJA_OFFSET UNITYSDK_OFFSET(0x1E1D0000)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN_IHMLFMOCECA_OFFSET UNITYSDK_OFFSET(0x1E1D23D0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN_JPMCCIOBCHP_OFFSET UNITYSDK_OFFSET(0x1E1D0240)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN_KBFCDJDLGEF_OFFSET UNITYSDK_OFFSET(0x1E1D0420)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN_KLNHCLKKOBL_OFFSET UNITYSDK_OFFSET(0x1E1D0AC0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN_LKBDLPPFGDN_OFFSET UNITYSDK_OFFSET(0x1E1D1F50)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN_PILEADKGEIA_OFFSET UNITYSDK_OFFSET(0x1E1D0250)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN__CTOR_OFFSET UNITYSDK_OFFSET(0x1E1D2850)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESPostProcessFilmGrain_TypeDefinitionIndex = 48068;

	class ESPostProcessFilmGrain
	{
	public:
		::MoleMole::Config::ConfigEntityFilmGrains* m_stAsset; // 0xB0
		::UnityEngine::Rendering::Universal::FilmGrainLookup _DefaultType; // 0xB8
		::System::Single _DefaultIntensity; // 0xBC
		::System::Single _DefaultResponse; // 0xC0
		::UnityEngine::Rendering::Universal::FilmGrainLookup _VolDefault_type; // 0xC4
		::System::Single _VolDefault_intensity; // 0xC8
		::System::Single _VolDefault_response; // 0xCC
		::UnityEngine::Texture* _VolDefault_texture; // 0xD0
		::System::Boolean _VolPreVal_type_overrideState; // 0xD8
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::FilmGrainLookup _VolPreVal_type; // 0xDC
		::System::Boolean _VolPreVal_intensity_overrideState; // 0xE0
		::System::Byte _padding1[0x3];
		::System::Single _VolPreVal_intensity; // 0xE4
		::System::Boolean _VolPreVal_response_overrideState; // 0xE8
		::System::Byte _padding2[0x3];
		::System::Single _VolPreVal_response; // 0xEC
		::System::Boolean _VolPreVal_texture_overrideState; // 0xF0
		::System::Byte _padding3[0x7];
		::UnityEngine::Texture* _VolPreVal_texture; // 0xF8
		::System::Single _TimelineCurveFirstVal_intensity; // 0x100
		::System::Single _TimelineCurveLastVal_intensity; // 0x104
		::System::Single _TimelineCurveFirstVal_response; // 0x108
		::System::Single _TimelineCurveLastVal_response; // 0x10C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_type_FieldHandleType; // 0x110
		::UnityEngine::Rendering::Universal::FilmGrainLookup ESPP_type; // 0x114
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_intensity_FieldHandleType; // 0x118
		::System::Boolean ESPP_intensity_UseIt; // 0x11C
		::System::Byte _padding4[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_intensity; // 0x120
		::System::Boolean ESPP_intensity_EnableFade; // 0x128
		::System::Boolean ESPP_intensity_EnableOverrideDefaultValue; // 0x129
		::System::Byte _padding5[0x2];
		::System::Single ESPP_intensity_OverrideDefaultValue; // 0x12C
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_response_FieldHandleType; // 0x130
		::System::Boolean ESPP_response_UseIt; // 0x134
		::System::Byte _padding6[0x3];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* ESPP_response; // 0x138
		::System::Boolean ESPP_response_EnableFade; // 0x140
		::System::Boolean ESPP_response_EnableOverrideDefaultValue; // 0x141
		::System::Byte _padding7[0x2];
		::System::Single ESPP_response_OverrideDefaultValue; // 0x144
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_texture_FieldHandleType; // 0x148
		::System::Byte _padding8[0x4];
		::UnityEngine::Texture* ESPP_texture; // 0x150

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN__CTOR_OFFSET))(this);
		}

		::System::Void EGOOOIFGFJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN_EGOOOIFGFJA_OFFSET))(this);
		}

		::System::Void JPMCCIOBCHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN_JPMCCIOBCHP_OFFSET))(this);
		}

		::System::Void PILEADKGEIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN_PILEADKGEIA_OFFSET))(this);
		}

		::System::Void KBFCDJDLGEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN_KBFCDJDLGEF_OFFSET))(this);
		}

		::System::Void ACBJBGMLNOB(::System::Single JMIHENNKLBJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN_ACBJBGMLNOB_OFFSET))(this, JMIHENNKLBJ);
		}

		::System::Void KLNHCLKKOBL(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN_KLNHCLKKOBL_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void BENKLAKDCPC(::System::Single DPJFFEDKFPM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN_BENKLAKDCPC_OFFSET))(this, DPJFFEDKFPM);
		}

		::System::Void LKBDLPPFGDN(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN_LKBDLPPFGDN_OFFSET))(this, LNACKEELBPK);
		}

		::System::Void IHMLFMOCECA(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSFILMGRAIN_IHMLFMOCECA_OFFSET))(this, LNACKEELBPK);
		}
	};
}
