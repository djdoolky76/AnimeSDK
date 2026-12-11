#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NpcMiniGameCardSide.h"
#include "unitysdk/miHoYo/HYG/NpcMiniGameCardType.h"

namespace System { class String; }

#define MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_CARDSIDE_OFFSET UNITYSDK_OFFSET(0xB10F280)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_CARDTYPE_OFFSET UNITYSDK_OFFSET(0xB10F200)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_DECKCARDID_OFFSET UNITYSDK_OFFSET(0xB10F220)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_ISCLICKABLE_OFFSET UNITYSDK_OFFSET(0xB10F1F0)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xB10F2F0)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_NUMBERCONFIGVAR_OFFSET UNITYSDK_OFFSET(0xB10F1D0)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_OWNERCONFIGID_OFFSET UNITYSDK_OFFSET(0xB10F260)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_OWNERKEY_OFFSET UNITYSDK_OFFSET(0xB10F270)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_USEITEMNAME_OFFSET UNITYSDK_OFFSET(0xB10F210)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_USEQUALITYCOLOR_OFFSET UNITYSDK_OFFSET(0xB10F300)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_CARDSIDE_OFFSET UNITYSDK_OFFSET(0xB10F2C0)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_CARDTYPE_OFFSET UNITYSDK_OFFSET(0xB10F230)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_DECKCARDID_OFFSET UNITYSDK_OFFSET(0xB10F320)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_ISCLICKABLE_OFFSET UNITYSDK_OFFSET(0xB10F250)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0xB10F2A0)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_NUMBERCONFIGVAR_OFFSET UNITYSDK_OFFSET(0xB10F1E0)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_OWNERCONFIGID_OFFSET UNITYSDK_OFFSET(0xB10F290)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_OWNERKEY_OFFSET UNITYSDK_OFFSET(0xB10F2B0)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_USEITEMNAME_OFFSET UNITYSDK_OFFSET(0xB10F240)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_USEQUALITYCOLOR_OFFSET UNITYSDK_OFFSET(0xB10F310)
#define MIHOYO_HYG_NPCMINIGAMECARDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB10F2D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcMiniGameCardData_TypeDefinitionIndex = 6388;

	class NpcMiniGameCardData : public ::System::Object
	{
	public:
		::System::String* _OwnerKey_k__BackingField; // 0x10
		::System::UInt32 _ItemId_k__BackingField; // 0x18
		::miHoYo::HYG::NpcMiniGameCardType _CardType_k__BackingField; // 0x1C
		::System::Boolean _UseItemName_k__BackingField; // 0x20
		::System::Boolean _UseQualityColor_k__BackingField; // 0x21
		::System::Boolean _IsClickable_k__BackingField; // 0x22
		::System::Byte _padding0[0x1];
		::System::Int32 _DeckCardId_k__BackingField; // 0x24
		::System::UInt32 _OwnerConfigId_k__BackingField; // 0x28
		::miHoYo::HYG::NpcMiniGameCardSide _CardSide_k__BackingField; // 0x2C
		::System::Int32 _NumberConfigVar_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_NumberConfigVar()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_NUMBERCONFIGVAR_OFFSET))(this);
		}

		::System::Void set_NumberConfigVar(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_NUMBERCONFIGVAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsClickable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_ISCLICKABLE_OFFSET))(this);
		}

		::miHoYo::HYG::NpcMiniGameCardType get_CardType()
		{
			return ((::miHoYo::HYG::NpcMiniGameCardType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_CARDTYPE_OFFSET))(this);
		}

		::System::Boolean get_UseItemName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_USEITEMNAME_OFFSET))(this);
		}

		::System::Int32 get_DeckCardId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_DECKCARDID_OFFSET))(this);
		}

		::System::Void set_CardType(::miHoYo::HYG::NpcMiniGameCardType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NpcMiniGameCardType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_CARDTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UseItemName(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_USEITEMNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsClickable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_ISCLICKABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_OwnerConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_OWNERCONFIGID_OFFSET))(this);
		}

		::System::String* get_OwnerKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_OWNERKEY_OFFSET))(this);
		}

		::miHoYo::HYG::NpcMiniGameCardSide get_CardSide()
		{
			return ((::miHoYo::HYG::NpcMiniGameCardSide(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_CARDSIDE_OFFSET))(this);
		}

		::System::Void set_OwnerConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_OWNERCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OwnerKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_OWNERKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CardSide(::miHoYo::HYG::NpcMiniGameCardSide E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NpcMiniGameCardSide))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_CARDSIDE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_ITEMID_OFFSET))(this);
		}

		::System::Boolean get_UseQualityColor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_GET_USEQUALITYCOLOR_OFFSET))(this);
		}

		::System::Void set_UseQualityColor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_USEQUALITYCOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DeckCardId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMECARDDATA_SET_DECKCARDID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
