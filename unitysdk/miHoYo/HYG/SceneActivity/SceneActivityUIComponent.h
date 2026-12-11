#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/AppraisalTableEffectType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace TMPro { class TextMeshPro; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::UI { class UIStateChangeGroup; }

#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_APPLYPRICERATIOCOLOR_OFFSET UNITYSDK_OFFSET(0xAD0DA40)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_CLEANUPPRICEEFFECT_OFFSET UNITYSDK_OFFSET(0xAD0CF80)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_ENSUREPRICERATIOTEXT_OFFSET UNITYSDK_OFFSET(0xAD0CB50)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_GET_COINCOUNT_OFFSET UNITYSDK_OFFSET(0xAD0DE80)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_GET_PLAYERNUM_OFFSET UNITYSDK_OFFSET(0xAD0DD90)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_GET_PRICERATIOTEXT_OFFSET UNITYSDK_OFFSET(0xAD0DEB0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_GET_UISTATECHANGEGROUP_OFFSET UNITYSDK_OFFSET(0xAD0D3A0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xAD0CEE0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_PLAYPRICEEFFECT_OFFSET UNITYSDK_OFFSET(0xAD0D1A0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_SETCOINCOUNTCOLOR_OFFSET UNITYSDK_OFFSET(0xAD0DEC0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_SETCOINCOUNT_OFFSET UNITYSDK_OFFSET(0xAD0CA00)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_SETFEVERDISPLAY_OFFSET UNITYSDK_OFFSET(0xAD0C540)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_SETFEVERSLIDERVALUE_OFFSET UNITYSDK_OFFSET(0xAD0C680)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_SETPLAYERNUMCOLOR_OFFSET UNITYSDK_OFFSET(0xAD0CD90)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_SETPLAYERNUM_OFFSET UNITYSDK_OFFSET(0xAD0E010)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_SETPRICEEFFECTTYPE_1_OFFSET UNITYSDK_OFFSET(0xAD0DDA0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_SETPRICEEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xAD0D530)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_SETPRICERATIOTEXT_OFFSET UNITYSDK_OFFSET(0xAD0D690)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT__CCTOR_OFFSET UNITYSDK_OFFSET(0xAD0D3B0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xAD0DE90)

namespace miHoYo::HYG::SceneActivity
{
	inline static constexpr unsigned int SceneActivityUIComponent_TypeDefinitionIndex = 4956;

	class SceneActivityUIComponent : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::AppraisalTableEffectType, ::System::String*>** StaticGet_PriceEffectPaths()
		{
			return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::AppraisalTableEffectType, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityUIComponent_TypeDefinitionIndex)->GetStaticField(0xB2B0, 2);
		}
		static ::UnityEngine::Color* StaticGet_PriceRatioNeutralColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(SceneActivityUIComponent_TypeDefinitionIndex)->GetStaticField(0x7A4C, 1);
		}
		static ::UnityEngine::Color* StaticGet_PriceRatioDownColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(SceneActivityUIComponent_TypeDefinitionIndex)->GetStaticField(0x7A5C, 1);
		}
		static ::System::Int32* StaticGet_MaskTexST()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SceneActivityUIComponent_TypeDefinitionIndex)->GetStaticField(0x7A6C, 1);
		}
		static ::UnityEngine::Color* StaticGet_PriceRatioUpColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(SceneActivityUIComponent_TypeDefinitionIndex)->GetStaticField(0x7A70, 1);
		}
		// static const ::System::Single FeverOffsetYMin; // 0x0
		// static const ::System::Single FeverOffsetYMax; // 0x0
		// static const ::System::Single PriceEffectDuration; // 0x0
		::TMPro::TextMeshPro* _playerNum; // 0x20
		::TMPro::TextMeshPro* _coinCount; // 0x28
		::TMPro::TextMeshPro* _priceRatioText; // 0x30
		::miHoYo::HYG::UI::UIStateChangeGroup* _uiStateChangeGroup; // 0x38
		::UnityEngine::Transform* FeverSlider; // 0x40
		::UnityEngine::GameObject* FeverModeStar; // 0x48
		::UnityEngine::Renderer* _feverRenderer; // 0x50
		::UnityEngine::MaterialPropertyBlock* _feverPropertyBlock; // 0x58
		::UnityEngine::GameObject* _activePriceEffect; // 0x60
		::System::UInt32 _activePriceEffectHandle; // 0x68
		::System::Int32 _priceEffectTimerId; // 0x6C
		::System::UInt32 _priceEffectVersion; // 0x70

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void SetFeverDisplay(::System::UInt32 BFFCB5758B138699, ::System::Boolean A9AB051DFA4C01EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_SETFEVERDISPLAY_OFFSET))(this, BFFCB5758B138699, A9AB051DFA4C01EC);
		}

		::System::Void SetCoinCount(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_SETCOINCOUNT_OFFSET))(this, A2844BA7B3ADC246);
		}

		::TMPro::TextMeshPro* EnsurePriceRatioText()
		{
			return ((::TMPro::TextMeshPro*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_ENSUREPRICERATIOTEXT_OFFSET))(this);
		}

		::System::Void SetPlayerNumColor(::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_SETPLAYERNUMCOLOR_OFFSET))(this, E82EDB15B6C516A7);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_ONDESTROY_OFFSET))(this);
		}

		::System::Void PlayPriceEffect(::miHoYo::HYG::Entities::AppraisalTableEffectType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AppraisalTableEffectType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_PLAYPRICEEFFECT_OFFSET))(this, F001312809ED3B48);
		}

		::miHoYo::HYG::UI::UIStateChangeGroup* get_UIStateChangeGroup()
		{
			return ((::miHoYo::HYG::UI::UIStateChangeGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_GET_UISTATECHANGEGROUP_OFFSET))(this);
		}

		::System::Void SetFeverSliderValue(::System::UInt32 BFFCB5758B138699)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_SETFEVERSLIDERVALUE_OFFSET))(this, BFFCB5758B138699);
		}

		::System::Void SetPriceEffectType(::miHoYo::HYG::Entities::AppraisalTableEffectType F001312809ED3B48, ::System::UInt32 BFFCB5758B138699, ::System::Boolean A9AB051DFA4C01EC, ::System::Single FB57ECAA35AC57D6, ::System::Boolean AC6683BF5A04AD12)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AppraisalTableEffectType, ::System::UInt32, ::System::Boolean, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_SETPRICEEFFECTTYPE_OFFSET))(this, F001312809ED3B48, BFFCB5758B138699, A9AB051DFA4C01EC, FB57ECAA35AC57D6, AC6683BF5A04AD12);
		}

		::TMPro::TextMeshPro* get_PlayerNum()
		{
			return ((::TMPro::TextMeshPro*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_GET_PLAYERNUM_OFFSET))(this);
		}

		::System::Void SetPriceEffectType_1(::miHoYo::HYG::Entities::AppraisalTableEffectType F001312809ED3B48, ::System::UInt32 BFFCB5758B138699, ::System::Boolean A9AB051DFA4C01EC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AppraisalTableEffectType, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_SETPRICEEFFECTTYPE_1_OFFSET))(this, F001312809ED3B48, BFFCB5758B138699, A9AB051DFA4C01EC);
		}

		::TMPro::TextMeshPro* get_CoinCount()
		{
			return ((::TMPro::TextMeshPro*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_GET_COINCOUNT_OFFSET))(this);
		}

		::System::Void ApplyPriceRatioColor(::System::Single B104550DB6215883, ::System::Boolean B19B1769B80F4392)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_APPLYPRICERATIOCOLOR_OFFSET))(this, B104550DB6215883, B19B1769B80F4392);
		}

		::TMPro::TextMeshPro* get_PriceRatioText()
		{
			return ((::TMPro::TextMeshPro*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_GET_PRICERATIOTEXT_OFFSET))(this);
		}

		::System::Void SetPriceRatioText(::miHoYo::HYG::Entities::AppraisalTableEffectType F001312809ED3B48, ::System::Single FB57ECAA35AC57D6, ::System::Boolean AC6683BF5A04AD12)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AppraisalTableEffectType, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_SETPRICERATIOTEXT_OFFSET))(this, F001312809ED3B48, FB57ECAA35AC57D6, AC6683BF5A04AD12);
		}

		::System::Void SetCoinCountColor(::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_SETCOINCOUNTCOLOR_OFFSET))(this, E82EDB15B6C516A7);
		}

		::System::Void SetPlayerNum(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_SETPLAYERNUM_OFFSET))(this, A2844BA7B3ADC246);
		}

		::System::Void CleanupPriceEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYUICOMPONENT_CLEANUPPRICEEFFECT_OFFSET))(this);
		}
	};
}
