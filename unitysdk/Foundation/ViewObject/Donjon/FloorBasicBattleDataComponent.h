#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNMBHNNHNII.h"
#include "unitysdk/FBGKFCOKNOJ.h"
#include "unitysdk/Foundation/ViewObject/Donjon/PartnerAvatarConfig.h"
#include "unitysdk/JGEHAIDHNEK.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_GET_DIFFICULTYTAGID_OFFSET UNITYSDK_OFFSET(0x12D726A0)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_GET_LEVELABILITYBUFFHANDLES_OFFSET UNITYSDK_OFFSET(0x12D72700)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_GET_MISCCTRLDICT_OFFSET UNITYSDK_OFFSET(0x12D72780)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_GET_MISCTIMECTRLDICT_OFFSET UNITYSDK_OFFSET(0x12D72760)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_GET_MONSTERVERSIONADJUSTID_OFFSET UNITYSDK_OFFSET(0x12D726C0)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_GET_OVERRIDEHIGHPRIORITYMONSTERPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x12D726E0)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_GET_PARTNERAVATAR_OFFSET UNITYSDK_OFFSET(0x12D72740)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_GET_WEAKNESSRESISTOVERRIDEID_OFFSET UNITYSDK_OFFSET(0x12D72720)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x12D727A0)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_SET_DIFFICULTYTAGID_OFFSET UNITYSDK_OFFSET(0x12D726B0)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_SET_LEVELABILITYBUFFHANDLES_OFFSET UNITYSDK_OFFSET(0x12D72710)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_SET_MISCCTRLDICT_OFFSET UNITYSDK_OFFSET(0x12D72790)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_SET_MISCTIMECTRLDICT_OFFSET UNITYSDK_OFFSET(0x12D72770)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_SET_MONSTERVERSIONADJUSTID_OFFSET UNITYSDK_OFFSET(0x12D726D0)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_SET_OVERRIDEHIGHPRIORITYMONSTERPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x12D726F0)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_SET_PARTNERAVATAR_OFFSET UNITYSDK_OFFSET(0x12D72750)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_SET_WEAKNESSRESISTOVERRIDEID_OFFSET UNITYSDK_OFFSET(0x12D72730)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x12D72800)

namespace Foundation::ViewObject::Donjon
{
	inline static constexpr unsigned int FloorBasicBattleDataComponent_TypeDefinitionIndex = 56860;

	class FloorBasicBattleDataComponent
	{
	public:
		::Foundation::ViewObject::Donjon::PartnerAvatarConfig _PartnerAvatar_k__BackingField; // 0x20
		::System::Collections::Generic::List_1<::JGEHAIDHNEK>* _LevelAbilityBuffHandles_k__BackingField; // 0x30
		::System::Collections::Generic::Dictionary_2<::DNMBHNNHNII, ::System::Boolean>* _MiscTimeCtrlDict_k__BackingField; // 0x38
		::System::Collections::Generic::Dictionary_2<::FBGKFCOKNOJ, ::System::Boolean>* _MiscCtrlDict_k__BackingField; // 0x40
		::System::Int32 _OverrideHighPriorityMonsterPlayType_k__BackingField; // 0x48
		::System::Int32 _WeaknessResistOverrideID_k__BackingField; // 0x4C
		::System::Int32 _MonsterVersionAdjustID_k__BackingField; // 0x50
		::System::Int32 _DifficultyTagID_k__BackingField; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Int32 get_DifficultyTagID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_GET_DIFFICULTYTAGID_OFFSET))(this);
		}

		::System::Void set_DifficultyTagID(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_SET_DIFFICULTYTAGID_OFFSET))(this, value);
		}

		::System::Int32 get_MonsterVersionAdjustID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_GET_MONSTERVERSIONADJUSTID_OFFSET))(this);
		}

		::System::Void set_MonsterVersionAdjustID(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_SET_MONSTERVERSIONADJUSTID_OFFSET))(this, value);
		}

		::System::Int32 get_OverrideHighPriorityMonsterPlayType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_GET_OVERRIDEHIGHPRIORITYMONSTERPLAYTYPE_OFFSET))(this);
		}

		::System::Void set_OverrideHighPriorityMonsterPlayType(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_SET_OVERRIDEHIGHPRIORITYMONSTERPLAYTYPE_OFFSET))(this, value);
		}

		::System::Collections::Generic::List_1<::JGEHAIDHNEK>* get_LevelAbilityBuffHandles()
		{
			return ((::System::Collections::Generic::List_1<::JGEHAIDHNEK>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_GET_LEVELABILITYBUFFHANDLES_OFFSET))(this);
		}

		::System::Void set_LevelAbilityBuffHandles(::System::Collections::Generic::List_1<::JGEHAIDHNEK>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::JGEHAIDHNEK>*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_SET_LEVELABILITYBUFFHANDLES_OFFSET))(this, value);
		}

		::System::Int32 get_WeaknessResistOverrideID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_GET_WEAKNESSRESISTOVERRIDEID_OFFSET))(this);
		}

		::System::Void set_WeaknessResistOverrideID(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_SET_WEAKNESSRESISTOVERRIDEID_OFFSET))(this, value);
		}

		::Foundation::ViewObject::Donjon::PartnerAvatarConfig get_PartnerAvatar()
		{
			return ((::Foundation::ViewObject::Donjon::PartnerAvatarConfig(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_GET_PARTNERAVATAR_OFFSET))(this);
		}

		::System::Void set_PartnerAvatar(::Foundation::ViewObject::Donjon::PartnerAvatarConfig value)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::Donjon::PartnerAvatarConfig))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_SET_PARTNERAVATAR_OFFSET))(this, value);
		}

		::System::Collections::Generic::Dictionary_2<::DNMBHNNHNII, ::System::Boolean>* get_MiscTimeCtrlDict()
		{
			return ((::System::Collections::Generic::Dictionary_2<::DNMBHNNHNII, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_GET_MISCTIMECTRLDICT_OFFSET))(this);
		}

		::System::Void set_MiscTimeCtrlDict(::System::Collections::Generic::Dictionary_2<::DNMBHNNHNII, ::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::DNMBHNNHNII, ::System::Boolean>*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_SET_MISCTIMECTRLDICT_OFFSET))(this, value);
		}

		::System::Collections::Generic::Dictionary_2<::FBGKFCOKNOJ, ::System::Boolean>* get_MiscCtrlDict()
		{
			return ((::System::Collections::Generic::Dictionary_2<::FBGKFCOKNOJ, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_GET_MISCCTRLDICT_OFFSET))(this);
		}

		::System::Void set_MiscCtrlDict(::System::Collections::Generic::Dictionary_2<::FBGKFCOKNOJ, ::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::FBGKFCOKNOJ, ::System::Boolean>*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_SET_MISCCTRLDICT_OFFSET))(this, value);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOORBASICBATTLEDATACOMPONENT_ONRECYCLE_OFFSET))(this);
		}
	};
}
