#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::UI { class ItemGroupKeyPos; }
namespace miHoYo::HYG::UI { class ItemGroupPathDef; }

#define MIHOYO_HYG_UI_ITEMGROUPRECORD_APPLYEXTRAS_OFFSET UNITYSDK_OFFSET(0xA4A0C00)
#define MIHOYO_HYG_UI_ITEMGROUPRECORD_FINDPATH_OFFSET UNITYSDK_OFFSET(0xA4A09B0)
#define MIHOYO_HYG_UI_ITEMGROUPRECORD_GETPOS_OFFSET UNITYSDK_OFFSET(0xA4A0700)
#define MIHOYO_HYG_UI_ITEMGROUPRECORD_GETSLOT_OFFSET UNITYSDK_OFFSET(0xA4A07D0)
#define MIHOYO_HYG_UI_ITEMGROUPRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0xA4A0E50)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ItemGroupRecord_TypeDefinitionIndex = 25032;

	class ItemGroupRecord : public ::System::Object
	{
	public:
		::System::Int32 itemId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::ItemGroupKeyPos*>* slots; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUPRECORD__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetPos(::System::String* A4976DFCF4542F84)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUPRECORD_GETPOS_OFFSET))(this, A4976DFCF4542F84);
		}

		static ::System::String* FindPath(::System::Collections::Generic::IList_1<::miHoYo::HYG::UI::ItemGroupPathDef*>* BB4474C43C12A6D8, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::UI::ItemGroupPathDef*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUPRECORD_FINDPATH_OFFSET))(BB4474C43C12A6D8, A4976DFCF4542F84);
		}

		::miHoYo::HYG::UI::ItemGroupKeyPos* GetSlot(::System::String* A4976DFCF4542F84)
		{
			return ((::miHoYo::HYG::UI::ItemGroupKeyPos*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUPRECORD_GETSLOT_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void ApplyExtras(::UnityEngine::Transform* E6E1D385ACEF28DD, ::System::Collections::Generic::IList_1<::miHoYo::HYG::UI::ItemGroupPathDef*>* BB4474C43C12A6D8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Collections::Generic::IList_1<::miHoYo::HYG::UI::ItemGroupPathDef*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ITEMGROUPRECORD_APPLYEXTRAS_OFFSET))(this, E6E1D385ACEF28DD, BB4474C43C12A6D8);
		}
	};
}
