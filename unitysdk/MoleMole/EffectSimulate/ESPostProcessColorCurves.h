#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectFieldHandleType.h"

namespace MoleMole::Config { class ConfigEntityColorCurvesEffects; }
namespace UnityEngine::NAPRenderPipeline0 { class TextureCurve; }

#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES_ACBJBGMLNOB_OFFSET UNITYSDK_OFFSET(0x1D51BA30)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES_BENKLAKDCPC_OFFSET UNITYSDK_OFFSET(0x1D51D2C0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES_EGOOOIFGFJA_OFFSET UNITYSDK_OFFSET(0x1D51AD80)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES_IHMLFMOCECA_OFFSET UNITYSDK_OFFSET(0x1D51DE00)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES_JPMCCIOBCHP_OFFSET UNITYSDK_OFFSET(0x1D51AEC0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES_KBFCDJDLGEF_OFFSET UNITYSDK_OFFSET(0x1D51B140)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES_KLNHCLKKOBL_OFFSET UNITYSDK_OFFSET(0x1D51BA40)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES_LKBDLPPFGDN_OFFSET UNITYSDK_OFFSET(0x1D51DC30)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES_PILEADKGEIA_OFFSET UNITYSDK_OFFSET(0x1D51AED0)
#define MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES__CTOR_OFFSET UNITYSDK_OFFSET(0x1D51DFD0)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESPostProcessColorCurves_TypeDefinitionIndex = 73016;

	class ESPostProcessColorCurves
	{
	public:
		::MoleMole::Config::ConfigEntityColorCurvesEffects* m_stAsset; // 0xB0
		::UnityEngine::NAPRenderPipeline0::TextureCurve* _VolDefault_master; // 0xB8
		::UnityEngine::NAPRenderPipeline0::TextureCurve* _VolDefault_red; // 0xC0
		::UnityEngine::NAPRenderPipeline0::TextureCurve* _VolDefault_green; // 0xC8
		::UnityEngine::NAPRenderPipeline0::TextureCurve* _VolDefault_blue; // 0xD0
		::UnityEngine::NAPRenderPipeline0::TextureCurve* _VolDefault_hueVsHue; // 0xD8
		::UnityEngine::NAPRenderPipeline0::TextureCurve* _VolDefault_hueVsSat; // 0xE0
		::UnityEngine::NAPRenderPipeline0::TextureCurve* _VolDefault_satVsSat; // 0xE8
		::UnityEngine::NAPRenderPipeline0::TextureCurve* _VolDefault_lumVsSat; // 0xF0
		::System::Boolean _VolPreVal_master_overrideState; // 0xF8
		::System::Byte _padding0[0x7];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* _VolPreVal_master; // 0x100
		::System::Boolean _VolPreVal_red_overrideState; // 0x108
		::System::Byte _padding1[0x7];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* _VolPreVal_red; // 0x110
		::System::Boolean _VolPreVal_green_overrideState; // 0x118
		::System::Byte _padding2[0x7];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* _VolPreVal_green; // 0x120
		::System::Boolean _VolPreVal_blue_overrideState; // 0x128
		::System::Byte _padding3[0x7];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* _VolPreVal_blue; // 0x130
		::System::Boolean _VolPreVal_hueVsHue_overrideState; // 0x138
		::System::Byte _padding4[0x7];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* _VolPreVal_hueVsHue; // 0x140
		::System::Boolean _VolPreVal_hueVsSat_overrideState; // 0x148
		::System::Byte _padding5[0x7];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* _VolPreVal_hueVsSat; // 0x150
		::System::Boolean _VolPreVal_satVsSat_overrideState; // 0x158
		::System::Byte _padding6[0x7];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* _VolPreVal_satVsSat; // 0x160
		::System::Boolean _VolPreVal_lumVsSat_overrideState; // 0x168
		::System::Byte _padding7[0x7];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* _VolPreVal_lumVsSat; // 0x170
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_master_FieldHandleType; // 0x178
		::System::Byte _padding8[0x4];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* ESPP_master; // 0x180
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_red_FieldHandleType; // 0x188
		::System::Byte _padding9[0x4];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* ESPP_red; // 0x190
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_green_FieldHandleType; // 0x198
		::System::Byte _padding10[0x4];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* ESPP_green; // 0x1A0
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_blue_FieldHandleType; // 0x1A8
		::System::Byte _padding11[0x4];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* ESPP_blue; // 0x1B0
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_hueVsHue_FieldHandleType; // 0x1B8
		::System::Byte _padding12[0x4];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* ESPP_hueVsHue; // 0x1C0
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_hueVsSat_FieldHandleType; // 0x1C8
		::System::Byte _padding13[0x4];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* ESPP_hueVsSat; // 0x1D0
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_satVsSat_FieldHandleType; // 0x1D8
		::System::Byte _padding14[0x4];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* ESPP_satVsSat; // 0x1E0
		::MoleMole::Config::ScreenEffectFieldHandleType ESPP_lumVsSat_FieldHandleType; // 0x1E8
		::System::Byte _padding15[0x4];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* ESPP_lumVsSat; // 0x1F0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES__CTOR_OFFSET))(this);
		}

		::System::Void EGOOOIFGFJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES_EGOOOIFGFJA_OFFSET))(this);
		}

		::System::Void JPMCCIOBCHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES_JPMCCIOBCHP_OFFSET))(this);
		}

		::System::Void PILEADKGEIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES_PILEADKGEIA_OFFSET))(this);
		}

		::System::Void KBFCDJDLGEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES_KBFCDJDLGEF_OFFSET))(this);
		}

		::System::Void ACBJBGMLNOB(::System::Single JMIHENNKLBJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES_ACBJBGMLNOB_OFFSET))(this, JMIHENNKLBJ);
		}

		::System::Void KLNHCLKKOBL(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES_KLNHCLKKOBL_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void BENKLAKDCPC(::System::Single DPJFFEDKFPM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES_BENKLAKDCPC_OFFSET))(this, DPJFFEDKFPM);
		}

		::System::Void LKBDLPPFGDN(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES_LKBDLPPFGDN_OFFSET))(this, LNACKEELBPK);
		}

		::System::Void IHMLFMOCECA(::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESPOSTPROCESSCOLORCURVES_IHMLFMOCECA_OFFSET))(this, LNACKEELBPK);
		}
	};
}
