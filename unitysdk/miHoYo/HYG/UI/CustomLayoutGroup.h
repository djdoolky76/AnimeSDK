#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::UI { class CustomLayoutGroup_FD49C8A9F7371634; }

#define MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_APPLYTRANSFORMSETTINGS_OFFSET UNITYSDK_OFFSET(0x8E11FC0)
#define MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8E11D80)
#define MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_GETITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x8E12560)
#define MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_GETITEM_OFFSET UNITYSDK_OFFSET(0x8E11680)
#define MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_INIT_OFFSET UNITYSDK_OFFSET(0x8E11980)
#define MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_REFRESHCURRENT_OFFSET UNITYSDK_OFFSET(0x8E122C0)
#define MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_REGISTERONCHANGEACTION_OFFSET UNITYSDK_OFFSET(0x8E12610)
#define MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_RELOAD_OFFSET UNITYSDK_OFFSET(0x8E124B0)
#define MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_SETPOSITIONROOT_OFFSET UNITYSDK_OFFSET(0x8E12210)
#define MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_START_OFFSET UNITYSDK_OFFSET(0x8E11840)
#define MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_UNREGISTERONCHANGEACTION_OFFSET UNITYSDK_OFFSET(0x8E118E0)
#define MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x8E11770)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CustomLayoutGroup_TypeDefinitionIndex = 21410;

	class CustomLayoutGroup : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* _itemPrefab; // 0x20
		::UnityEngine::Transform* _content; // 0x28
		::UnityEngine::Transform* _positionRoot; // 0x30
		::System::Boolean _enableCustomName; // 0x38
		::System::Byte _padding0[0x7];
		::System::String* _itemNamePrefix; // 0x40
		::System::Boolean _followSize; // 0x48
		::System::Boolean _followScale; // 0x49
		::System::Byte _padding1[0x6];
		::miHoYo::HYG::UI::CustomLayoutGroup_FD49C8A9F7371634* _onChange; // 0x50
		::System::Int32 _itemCount; // 0x58
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* _itemList; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Transform* GetItem(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_GETITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_START_OFFSET))(this);
		}

		::System::Void UnregisterOnChangeAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_UNREGISTERONCHANGEACTION_OFFSET))(this);
		}

		::System::Void Init(::miHoYo::HYG::UI::CustomLayoutGroup_FD49C8A9F7371634* A150981F2E0B5536)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::CustomLayoutGroup_FD49C8A9F7371634*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_INIT_OFFSET))(this, A150981F2E0B5536);
		}

		::System::Void SetPositionRoot(::UnityEngine::Transform* A08C17A6D2B8975C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_SETPOSITIONROOT_OFFSET))(this, A08C17A6D2B8975C);
		}

		::System::Void RefreshCurrent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_REFRESHCURRENT_OFFSET))(this);
		}

		::System::Void ReLoad(::miHoYo::HYG::UI::CustomLayoutGroup_FD49C8A9F7371634* A150981F2E0B5536)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::CustomLayoutGroup_FD49C8A9F7371634*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_RELOAD_OFFSET))(this, A150981F2E0B5536);
		}

		::System::Int32 GetItemCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_GETITEMCOUNT_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_CLEAR_OFFSET))(this);
		}

		::System::Void RegisterOnChangeAction(::miHoYo::HYG::UI::CustomLayoutGroup_FD49C8A9F7371634* A150981F2E0B5536)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::CustomLayoutGroup_FD49C8A9F7371634*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_REGISTERONCHANGEACTION_OFFSET))(this, A150981F2E0B5536);
		}

		::System::Void ApplyTransformSettings(::UnityEngine::Transform* BFADF3D8BE4A3DE6, ::UnityEngine::Transform* F697B7DA55B07A06)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CUSTOMLAYOUTGROUP_APPLYTRANSFORMSETTINGS_OFFSET))(this, BFADF3D8BE4A3DE6, F697B7DA55B07A06);
		}
	};
}
