#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::UI { class ItemGroupItem; }
namespace miHoYo::HYG::UI { class ItemGroupPathDef; }
namespace miHoYo::HYG::UI { class ItemGroupRecord; }

#define MIHOYO_HYG_UI_ITEMGROUP_APPLYOVERRIDE_1_OFFSET UNITYSDK_OFFSET(0xBAACA40)
#define MIHOYO_HYG_UI_ITEMGROUP_APPLYOVERRIDE_OFFSET UNITYSDK_OFFSET(0xBAAC8F0)
#define MIHOYO_HYG_UI_ITEMGROUP_FINDITEM_OFFSET UNITYSDK_OFFSET(0xBAAC220)
#define MIHOYO_HYG_UI_ITEMGROUP_GETITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xBAAC550)
#define MIHOYO_HYG_UI_ITEMGROUP_GETITEM_OFFSET UNITYSDK_OFFSET(0xBAAC6A0)
#define MIHOYO_HYG_UI_ITEMGROUP_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xBAAC540)
#define MIHOYO_HYG_UI_ITEMGROUP_RESTOREALL_1_OFFSET UNITYSDK_OFFSET(0xBAAC600)
#define MIHOYO_HYG_UI_ITEMGROUP_RESTOREALL_OFFSET UNITYSDK_OFFSET(0xBAAC0B0)
#define MIHOYO_HYG_UI_ITEMGROUP_SETCAPTUREITEMSACTIVE_OFFSET UNITYSDK_OFFSET(0xBAAC380)
#define MIHOYO_HYG_UI_ITEMGROUP_TRYGET_OFFSET UNITYSDK_OFFSET(0xBAAC7C0)
#define MIHOYO_HYG_UI_ITEMGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xBAACB00)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ItemGroup_TypeDefinitionIndex = 9827;

	class ItemGroup : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::ItemGroupPathDef*>* extraPaths; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::ItemGroupRecord*>* items; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUP__CTOR_OFFSET))(this);
		}

		::System::Void RestoreAll(::System::Boolean F73EA40FE9F9C7D4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUP_RESTOREALL_OFFSET))(this, F73EA40FE9F9C7D4);
		}

		static ::miHoYo::HYG::UI::ItemGroupItem* FindItem(::Il2CppArray<::miHoYo::HYG::UI::ItemGroupItem*>* B467AA796BCE7068, ::System::Int32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::UI::ItemGroupItem*(*)(::Il2CppArray<::miHoYo::HYG::UI::ItemGroupItem*>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUP_FINDITEM_OFFSET))(B467AA796BCE7068, F91819856C862CCF);
		}

		::System::Void SetCaptureItemsActive(::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUP_SETCAPTUREITEMSACTIVE_OFFSET))(this, A28AE8E25EF04884);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::UI::ItemGroupRecord*>* get_Items()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::UI::ItemGroupRecord*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUP_GET_ITEMS_OFFSET))(this);
		}

		::System::Int32 GetItemCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUP_GETITEMCOUNT_OFFSET))(this);
		}

		::System::Void RestoreAll_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUP_RESTOREALL_1_OFFSET))(this);
		}

		::miHoYo::HYG::UI::ItemGroupRecord* GetItem(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::UI::ItemGroupRecord*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUP_GETITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::miHoYo::HYG::UI::ItemGroupRecord* TryGet(::System::Int32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::UI::ItemGroupRecord*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUP_TRYGET_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean ApplyOverride(::UnityEngine::Transform* E6E1D385ACEF28DD, ::System::Int32 F91819856C862CCF, ::System::Boolean F73EA40FE9F9C7D4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUP_APPLYOVERRIDE_OFFSET))(this, E6E1D385ACEF28DD, F91819856C862CCF, F73EA40FE9F9C7D4);
		}

		::System::Boolean ApplyOverride_1(::UnityEngine::Transform* E6E1D385ACEF28DD, ::System::Int32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUP_APPLYOVERRIDE_1_OFFSET))(this, E6E1D385ACEF28DD, F91819856C862CCF);
		}
	};
}
