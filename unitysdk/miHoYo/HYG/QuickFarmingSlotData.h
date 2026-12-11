#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/QuickFarmingSlotType.h"

namespace Proto { class Item; }
namespace System { class String; }

#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_CLEARSLOT_OFFSET UNITYSDK_OFFSET(0xB8C9ED0)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_HOLDNUM_OFFSET UNITYSDK_OFFSET(0xB8C9DE0)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_ICON_OFFSET UNITYSDK_OFFSET(0xB8C9A20)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xB8C9F90)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0xB8C9FA0)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0xB8C9A00)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xB8C94E0)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_ITEMMAKEGUID_OFFSET UNITYSDK_OFFSET(0xB8C9510)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xB8C9530)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_KEYNUM_OFFSET UNITYSDK_OFFSET(0xB8C9BA0)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xB8C96E0)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0xB8C96D0)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_STACKGUID_OFFSET UNITYSDK_OFFSET(0xB8C9FB0)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xB8C96C0)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_SETSELECTED_OFFSET UNITYSDK_OFFSET(0xB8C9FC0)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_SETSLOTBYSTACK_OFFSET UNITYSDK_OFFSET(0xB8C9BC0)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xB8C9EC0)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_SET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0xB8C9500)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0xB8C9BB0)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_SET_STACKGUID_OFFSET UNITYSDK_OFFSET(0xB8C94F0)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xB8C94C0)
#define MIHOYO_HYG_QUICKFARMINGSLOTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB8C94D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QuickFarmingSlotData_TypeDefinitionIndex = 9324;

	class QuickFarmingSlotData : public ::System::Object
	{
	public:
		::System::String* _name; // 0x10
		::System::UInt32 _itemConfigId; // 0x18
		::System::Int32 _SlotId_k__BackingField; // 0x1C
		::System::UInt64 _stackGuid; // 0x20
		::miHoYo::HYG::QuickFarmingSlotType _Type_k__BackingField; // 0x28
		::System::Boolean _IsSelected_k__BackingField; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA__CTOR_OFFSET))(this);
		}

		::System::Void set_Type(::miHoYo::HYG::QuickFarmingSlotType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QuickFarmingSlotType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_ITEMID_OFFSET))(this);
		}

		::System::Void set_StackGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_SET_STACKGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ItemConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_SET_ITEMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_ItemMakeGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_ITEMMAKEGUID_OFFSET))(this);
		}

		::miHoYo::HYG::QuickFarmingSlotType get_Type()
		{
			return ((::miHoYo::HYG::QuickFarmingSlotType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_TYPE_OFFSET))(this);
		}

		::System::Int32 get_SlotId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_SLOTID_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_NAME_OFFSET))(this);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_ITEMGUID_OFFSET))(this);
		}

		::System::String* get_Icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_ICON_OFFSET))(this);
		}

		::System::Int32 get_KeyNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_KEYNUM_OFFSET))(this);
		}

		::System::Void set_SlotId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetSlotByStack(::System::UInt64 BD7A554D391FEF25, ::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_SETSLOTBYSTACK_OFFSET))(this, BD7A554D391FEF25, A798D77589A1327C);
		}

		::System::UInt32 get_HoldNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_HOLDNUM_OFFSET))(this);
		}

		::System::Void set_IsSelected(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_SET_ISSELECTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearSlot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_CLEARSLOT_OFFSET))(this);
		}

		::System::Boolean get_IsSelected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_ISSELECTED_OFFSET))(this);
		}

		::Proto::Item* get_Item()
		{
			return ((::Proto::Item*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_ITEM_OFFSET))(this);
		}

		::System::UInt32 get_ItemConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_ITEMCONFIGID_OFFSET))(this);
		}

		::System::UInt64 get_StackGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_GET_STACKGUID_OFFSET))(this);
		}

		::System::Void SetSelected(::System::Boolean A2B732969192C25F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGSLOTDATA_SETSELECTED_OFFSET))(this, A2B732969192C25F);
		}
	};
}
