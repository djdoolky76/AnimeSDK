#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::UI { class ItemGroupPathDef; }
namespace miHoYo::HYG::UI { class ItemGroupRecord; }

#define MIHOYO_HYG_UI_ITEMGROUPITEM_CAPTURE_OFFSET UNITYSDK_OFFSET(0xA024D90)
#define MIHOYO_HYG_UI_ITEMGROUPITEM_RESOLVEITEMROOT_OFFSET UNITYSDK_OFFSET(0xA025250)
#define MIHOYO_HYG_UI_ITEMGROUPITEM_RESTOREFROM_OFFSET UNITYSDK_OFFSET(0xA0256E0)
#define MIHOYO_HYG_UI_ITEMGROUPITEM_SETCAPTUREVISUALACTIVE_OFFSET UNITYSDK_OFFSET(0xA025500)
#define MIHOYO_HYG_UI_ITEMGROUPITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xA0256C0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ItemGroupItem_TypeDefinitionIndex = 23713;

	class ItemGroupItem : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 id; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* displayName; // 0x28
		::UnityEngine::Transform* itemRoot; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUPITEM__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::UI::ItemGroupRecord* Capture(::System::Collections::Generic::IList_1<::miHoYo::HYG::UI::ItemGroupPathDef*>* BB4474C43C12A6D8, ::UnityEngine::Transform* BC1100F16753349D, ::System::Single BBF52050894F2E54)
		{
			return ((::miHoYo::HYG::UI::ItemGroupRecord*(*)(::PVOID, ::System::Collections::Generic::IList_1<::miHoYo::HYG::UI::ItemGroupPathDef*>*, ::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUPITEM_CAPTURE_OFFSET))(this, BB4474C43C12A6D8, BC1100F16753349D, BBF52050894F2E54);
		}

		::System::Void SetCaptureVisualActive(::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUPITEM_SETCAPTUREVISUALACTIVE_OFFSET))(this, A28AE8E25EF04884);
		}

		::System::Void RestoreFrom(::miHoYo::HYG::UI::ItemGroupRecord* AF6C613368DD3B15, ::System::Collections::Generic::IList_1<::miHoYo::HYG::UI::ItemGroupPathDef*>* BB4474C43C12A6D8)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::ItemGroupRecord*, ::System::Collections::Generic::IList_1<::miHoYo::HYG::UI::ItemGroupPathDef*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUPITEM_RESTOREFROM_OFFSET))(this, AF6C613368DD3B15, BB4474C43C12A6D8);
		}

		::UnityEngine::Transform* ResolveItemRoot()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUPITEM_RESOLVEITEMROOT_OFFSET))(this);
		}
	};
}
