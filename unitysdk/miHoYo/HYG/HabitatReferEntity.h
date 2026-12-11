#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class HabitatReferEntityItem; }
namespace miHoYo::HYG { class HabitatRepairRequirement; }

#define MIHOYO_HYG_HABITATREFERENTITY_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xA869F00)
#define MIHOYO_HYG_HABITATREFERENTITY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xA86A000)
#define MIHOYO_HYG_HABITATREFERENTITY_GET_GRIDHEIGHT_OFFSET UNITYSDK_OFFSET(0xA869F90)
#define MIHOYO_HYG_HABITATREFERENTITY_GET_GRIDWIDTH_OFFSET UNITYSDK_OFFSET(0xA869F80)
#define MIHOYO_HYG_HABITATREFERENTITY_GET_HASGRID_OFFSET UNITYSDK_OFFSET(0xA869FC0)
#define MIHOYO_HYG_HABITATREFERENTITY_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xA86A0A0)
#define MIHOYO_HYG_HABITATREFERENTITY_GET_RAW_OFFSET UNITYSDK_OFFSET(0xA86A080)
#define MIHOYO_HYG_HABITATREFERENTITY_GET_REPAIRITEM_OFFSET UNITYSDK_OFFSET(0xA86A090)
#define MIHOYO_HYG_HABITATREFERENTITY_GET_TRACKREFERITEMS_OFFSET UNITYSDK_OFFSET(0xA869FF0)
#define MIHOYO_HYG_HABITATREFERENTITY_SET_GRIDHEIGHT_OFFSET UNITYSDK_OFFSET(0xA869FE0)
#define MIHOYO_HYG_HABITATREFERENTITY_SET_GRIDWIDTH_OFFSET UNITYSDK_OFFSET(0xA869FB0)
#define MIHOYO_HYG_HABITATREFERENTITY_SET_TRACKREFERITEMS_OFFSET UNITYSDK_OFFSET(0xA869FA0)
#define MIHOYO_HYG_HABITATREFERENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xA86A0B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HabitatReferEntity_TypeDefinitionIndex = 3318;

	class HabitatReferEntity : public ::System::Object
	{
	public:
		::miHoYo::HYG::HabitatRepairRequirement* _RepairItem_k__BackingField; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatReferEntityItem*>* _items; // 0x18
		::System::String* _Raw_k__BackingField; // 0x20
		::System::Boolean _TrackReferItems_k__BackingField; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single _GridWidth_k__BackingField; // 0x2C
		::System::Single _GridHeight_k__BackingField; // 0x30

		::System::Void _ctor(::System::String* E65F6A9A75329EE3, ::miHoYo::HYG::HabitatRepairRequirement* AB3292656F2E6454, ::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatReferEntityItem*>* A4EC6BB9DFA89506, ::System::Single A8424F2714E5404C, ::System::Single ECC450CEF0FCD256, ::System::Boolean B60783914394B8E5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::HabitatRepairRequirement*, ::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatReferEntityItem*>*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREFERENTITY__CTOR_OFFSET))(this, E65F6A9A75329EE3, AB3292656F2E6454, A4EC6BB9DFA89506, A8424F2714E5404C, ECC450CEF0FCD256, B60783914394B8E5);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREFERENTITY_GET_CONFIGID_OFFSET))(this);
		}

		::System::Single get_GridWidth()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREFERENTITY_GET_GRIDWIDTH_OFFSET))(this);
		}

		::System::Single get_GridHeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREFERENTITY_GET_GRIDHEIGHT_OFFSET))(this);
		}

		::System::Void set_TrackReferItems(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREFERENTITY_SET_TRACKREFERITEMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GridWidth(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREFERENTITY_SET_GRIDWIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_HasGrid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREFERENTITY_GET_HASGRID_OFFSET))(this);
		}

		::System::Void set_GridHeight(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREFERENTITY_SET_GRIDHEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_TrackReferItems()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREFERENTITY_GET_TRACKREFERITEMS_OFFSET))(this);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREFERENTITY_GET_COUNT_OFFSET))(this);
		}

		::System::String* get_Raw()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREFERENTITY_GET_RAW_OFFSET))(this);
		}

		::miHoYo::HYG::HabitatRepairRequirement* get_RepairItem()
		{
			return ((::miHoYo::HYG::HabitatRepairRequirement*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREFERENTITY_GET_REPAIRITEM_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::HabitatReferEntityItem*>* get_Items()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::HabitatReferEntityItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATREFERENTITY_GET_ITEMS_OFFSET))(this);
		}
	};
}
