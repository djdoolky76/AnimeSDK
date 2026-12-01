#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESLoopable.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/LightType.h"

namespace MoleMole::EffectSimulate { class ColorKeyframeCurve; }
namespace MoleMole::EffectSimulate { class FloatKeyframeCurve; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Light; }
namespace UnityEngine::Rendering::Universal { class UniversalAdditionalLightData; }

#define MOLEMOLE_EFFECTSIMULATE_ESLIGHT_AJCFMHCPAFH_OFFSET UNITYSDK_OFFSET(0x1DCCF680)
#define MOLEMOLE_EFFECTSIMULATE_ESLIGHT_AOGLMMAELAJ_OFFSET UNITYSDK_OFFSET(0x1DCCF7C0)
#define MOLEMOLE_EFFECTSIMULATE_ESLIGHT_CFMCLLBPFPK_OFFSET UNITYSDK_OFFSET(0x1DCCD5A0)
#define MOLEMOLE_EFFECTSIMULATE_ESLIGHT_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1DCCF550)
#define MOLEMOLE_EFFECTSIMULATE_ESLIGHT_FNKLFEFJKOP_OFFSET UNITYSDK_OFFSET(0x1DCCF720)
#define MOLEMOLE_EFFECTSIMULATE_ESLIGHT_GET_LIGHTTYPE_OFFSET UNITYSDK_OFFSET(0x1DCCDDE0)
#define MOLEMOLE_EFFECTSIMULATE_ESLIGHT_HAGCEADCAHH_OFFSET UNITYSDK_OFFSET(0x1DCCF5E0)
#define MOLEMOLE_EFFECTSIMULATE_ESLIGHT_HBAPJGJGNPI_OFFSET UNITYSDK_OFFSET(0x1DCCDC00)
#define MOLEMOLE_EFFECTSIMULATE_ESLIGHT_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x1DCCDF60)
#define MOLEMOLE_EFFECTSIMULATE_ESLIGHT_INBKBOKALIE_OFFSET UNITYSDK_OFFSET(0x1DCCF4D0)
#define MOLEMOLE_EFFECTSIMULATE_ESLIGHT_JDNOCCCIGOC_OFFSET UNITYSDK_OFFSET(0x1DCCF440)
#define MOLEMOLE_EFFECTSIMULATE_ESLIGHT_KLNHCLKKOBL_OFFSET UNITYSDK_OFFSET(0x1DCCE940)
#define MOLEMOLE_EFFECTSIMULATE_ESLIGHT_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1DCCEDC0)
#define MOLEMOLE_EFFECTSIMULATE_ESLIGHT_NKFAIBCECKF_OFFSET UNITYSDK_OFFSET(0x1DCCD560)
#define MOLEMOLE_EFFECTSIMULATE_ESLIGHT_OGBKLHBPBJP_OFFSET UNITYSDK_OFFSET(0x1DCCF7D0)
#define MOLEMOLE_EFFECTSIMULATE_ESLIGHT_PMNHMLEDCHK_OFFSET UNITYSDK_OFFSET(0x1DCCD4E0)
#define MOLEMOLE_EFFECTSIMULATE_ESLIGHT__CCTOR_OFFSET UNITYSDK_OFFSET(0x1DCCF430)
#define MOLEMOLE_EFFECTSIMULATE_ESLIGHT__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCCEFA0)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESLight_TypeDefinitionIndex = 75607;

	class ESLight : public ::MoleMole::EffectSimulate::ESLoopable
	{
	public:
		static ::System::Boolean* StaticGet_CAN_IN_JOB()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ESLight_TypeDefinitionIndex)->GetStaticField(0x113B0);
		}
		// static const ::System::Int32 DRAW_ORDER = 0x14; // 0x0
		::System::Boolean m_bHasSetVal; // 0x58
		::System::Byte _padding0[0x3];
		::System::Single m_RangeValCache; // 0x5C
		::System::Boolean m_bRangeChanged; // 0x60
		::System::Byte _padding1[0x3];
		::System::Single m_IndirectMultiplierValCache; // 0x64
		::System::Boolean m_bIndirectMultiplierChanged; // 0x68
		::System::Byte _padding2[0x3];
		::System::Single m_InnerSpotAngleValCache; // 0x6C
		::System::Boolean m_bInnerSpotAngleChanged; // 0x70
		::System::Byte _padding3[0x3];
		::System::Single m_OuterSpotAngleValCache; // 0x74
		::System::Boolean m_bOuterSpotAngleChanged; // 0x78
		::System::Byte _padding4[0x3];
		::System::Single m_IntensityValCache; // 0x7C
		::System::Boolean m_bIntensityChanged; // 0x80
		::System::Byte _padding5[0x3];
		::UnityEngine::Color m_ColorValCache; // 0x84
		::System::Boolean m_bColorChanged; // 0x94
		::System::Byte _padding6[0x3];
		::System::Single m_AvatarLightMultiplierValCache; // 0x98
		::System::Boolean m_bAvatarLightMultiplierChanged; // 0x9C
		::System::Byte _padding7[0x3];
		::UnityEngine::Color m_AvatarLightColorValCache; // 0xA0
		::System::Boolean m_bAvatarLightColorChanged; // 0xB0
		::System::Byte _padding8[0x7];
		::UnityEngine::Light* m_stLightCom; // 0xB8
		::UnityEngine::Rendering::Universal::UniversalAdditionalLightData* m_stAdditionalLightData; // 0xC0
		::UnityEngine::LightType m_eLightTypeCache; // 0xC8
		::System::Byte _padding9[0x4];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* range; // 0xD0
		::MoleMole::EffectSimulate::FloatKeyframeCurve* innerSpotAngle; // 0xD8
		::MoleMole::EffectSimulate::FloatKeyframeCurve* outerSpotAngle; // 0xE0
		::MoleMole::EffectSimulate::FloatKeyframeCurve* intensity; // 0xE8
		::MoleMole::EffectSimulate::FloatKeyframeCurve* avatarLightMultiplier; // 0xF0
		::MoleMole::EffectSimulate::FloatKeyframeCurve* indirectMultiplier; // 0xF8
		::MoleMole::EffectSimulate::ColorKeyframeCurve* color; // 0x100
		::MoleMole::EffectSimulate::ColorKeyframeCurve* avatarLightColor; // 0x108

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLIGHT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLIGHT__CCTOR_OFFSET))();
		}

		::System::Boolean PMNHMLEDCHK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLIGHT_PMNHMLEDCHK_OFFSET))(this);
		}

		::System::Boolean NKFAIBCECKF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLIGHT_NKFAIBCECKF_OFFSET))(this);
		}

		::System::Void CFMCLLBPFPK(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLIGHT_CFMCLLBPFPK_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void HBAPJGJGNPI(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLIGHT_HBAPJGJGNPI_OFFSET))(this, IANBFFEKMCG);
		}

		::UnityEngine::LightType get_lightType()
		{
			return ((::UnityEngine::LightType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLIGHT_GET_LIGHTTYPE_OFFSET))(this);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLIGHT_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void KLNHCLKKOBL(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLIGHT_KLNHCLKKOBL_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void MJPNJNDNLIE(::System::Boolean MHADCENCGJB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLIGHT_MJPNJNDNLIE_OFFSET))(this, MHADCENCGJB);
		}

		::System::Boolean JDNOCCCIGOC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLIGHT_JDNOCCCIGOC_OFFSET))(this);
		}

		::System::String* INBKBOKALIE()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLIGHT_INBKBOKALIE_OFFSET))(this);
		}

		::System::Void DDIGBPNLHBD(::System::Boolean JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLIGHT_DDIGBPNLHBD_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void HAGCEADCAHH(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLIGHT_HAGCEADCAHH_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void AJCFMHCPAFH(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLIGHT_AJCFMHCPAFH_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void FNKLFEFJKOP(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLIGHT_FNKLFEFJKOP_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void AOGLMMAELAJ(::UnityEngine::GameObject* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLIGHT_AOGLMMAELAJ_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Boolean OGBKLHBPBJP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESLIGHT_OGBKLHBPBJP_OFFSET))(this);
		}
	};
}
