#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_ENSUREUNDERCANVAS_OFFSET UNITYSDK_OFFSET(0xC1ED6E0)
#define MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_INITFROMHIERARCHY_OFFSET UNITYSDK_OFFSET(0xC1ECC40)
#define MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC1EDDB0)
#define MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC1ED4F0)
#define MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC1ED330)
#define MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_ONLANGUAGECHANGED_OFFSET UNITYSDK_OFFSET(0xC1EE1C0)
#define MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_ONLOGINPROCESSCHANGED_OFFSET UNITYSDK_OFFSET(0xC1EDFD0)
#define MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_ONLOGINPROCESSFINISHED_OFFSET UNITYSDK_OFFSET(0xC1EDE80)
#define MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_REFRESHALL_OFFSET UNITYSDK_OFFSET(0xC1ED140)
#define MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_REFRESHUID_OFFSET UNITYSDK_OFFSET(0xC1EC5A0)
#define MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_REFRESHWATERMARK_OFFSET UNITYSDK_OFFSET(0xC1ED1F0)
#define MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_TRYGETUID_OFFSET UNITYSDK_OFFSET(0xC1EC3B0)
#define MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xC1EC2E0)
#define MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xC1ED6D0)
#define MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0xC1ED6B0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIDOverlayController_TypeDefinitionIndex = 11918;

	class UIDOverlayController : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::String** StaticGet_PrefabPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UIDOverlayController_TypeDefinitionIndex)->GetStaticField(0xEED0, 2);
		}
		::miHoYo::HYG::UI::TextEx* _watermarkText; // 0x20
		::miHoYo::HYG::UI::TextEx* _uidText; // 0x28
		::miHoYo::HYG::UI::TextEx* _loginSequence; // 0x30
		::System::UInt64 _lastUid; // 0x38
		::System::UInt32 _prefabHandle; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER__CCTOR_OFFSET))();
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void InitFromHierarchy(::UnityEngine::RectTransform* EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_INITFROMHIERARCHY_OFFSET))(this, EF161BAA3C9EB0E2);
		}

		::System::Void RefreshAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_REFRESHALL_OFFSET))(this);
		}

		::System::Void RefreshUid()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_REFRESHUID_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_ONDISABLE_OFFSET))(this);
		}

		static ::System::Void EnsureUnderCanvas(::UnityEngine::Canvas* A3FEF5857301166E, ::UnityEngine::Transform* EEE6886B7864E5B3)
		{
			return ((::System::Void(*)(::UnityEngine::Canvas*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_ENSUREUNDERCANVAS_OFFSET))(A3FEF5857301166E, EEE6886B7864E5B3);
		}

		::System::Void RefreshWatermark()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_REFRESHWATERMARK_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnLoginProcessFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_ONLOGINPROCESSFINISHED_OFFSET))(this);
		}

		::System::Void OnLoginProcessChanged(::System::UInt32 AE26D563E3B1BDCE)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_ONLOGINPROCESSCHANGED_OFFSET))(this, AE26D563E3B1BDCE);
		}

		::System::Void OnLanguageChanged(::Proto::LanguageType FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_ONLANGUAGECHANGED_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		static ::System::UInt64 TryGetUid()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIDOVERLAYCONTROLLER_TRYGETUID_OFFSET))();
		}
	};
}
