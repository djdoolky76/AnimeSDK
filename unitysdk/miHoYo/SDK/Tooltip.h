#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/UIElement.h"

namespace MiHoYo::SDK { class UIManager; }
namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define MIHOYO_SDK_TOOLTIP_HIDE_OFFSET UNITYSDK_OFFSET(0x140789E0)
#define MIHOYO_SDK_TOOLTIP_SHOW_OFFSET UNITYSDK_OFFSET(0x14078740)
#define MIHOYO_SDK_TOOLTIP_START_OFFSET UNITYSDK_OFFSET(0x14078050)
#define MIHOYO_SDK_TOOLTIP_UPDATEOFFSET_OFFSET UNITYSDK_OFFSET(0x140784E0)
#define MIHOYO_SDK_TOOLTIP_UPDATE_OFFSET UNITYSDK_OFFSET(0x14078920)
#define MIHOYO_SDK_TOOLTIP__CTOR_OFFSET UNITYSDK_OFFSET(0x140789C0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int Tooltip_TypeDefinitionIndex = 45214;

	class Tooltip : public ::MiHoYo::SDK::UIElement
	{
	public:
		static ::MiHoYo::SDK::UIManager** StaticGet_manager()
		{
			return (::MiHoYo::SDK::UIManager**)Il2CppClass::FromTypeDefinitionIndex(Tooltip_TypeDefinitionIndex)->GetStaticField(0x247F8, 2);
		}
		// static const ::System::Int32 TOOLTIP_OFFSET = 0x2; // 0x0
		// static const ::System::String* PrefabName; // 0x0
		// static const ::System::String* TextControlPath; // 0x0
		::System::String* Text; // 0x60
		::UnityEngine::RectTransform* OwnerTransform; // 0x68
		::System::Boolean NeedPositionUpdating; // 0x70
		::System::Byte _padding0[0x3];
		::System::Single tooltipRectHeight; // 0x74
		::UnityEngine::RectTransform* selfTransform; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TOOLTIP__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TOOLTIP_START_OFFSET))(this);
		}

		static ::System::Void Show(::UnityEngine::RectTransform* AAD73BA08E0DD2BE, ::System::String* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::UnityEngine::RectTransform*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TOOLTIP_SHOW_OFFSET))(AAD73BA08E0DD2BE, EE7BAD7D08F5004D);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TOOLTIP_UPDATE_OFFSET))(this);
		}

		::System::Void UpdateOffSet()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TOOLTIP_UPDATEOFFSET_OFFSET))(this);
		}

		static ::System::Void Hide()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_TOOLTIP_HIDE_OFFSET))();
		}
	};
}
