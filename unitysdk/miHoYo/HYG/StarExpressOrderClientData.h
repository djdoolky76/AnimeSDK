#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/StarExpressOrderStatus.h"
#include "unitysdk/Proto/StarExpressOrderType.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ExpressOrderInfo; }
namespace Proto { class PlayerExpressOrderInfo; }
namespace System { class Action; }
namespace System { class String; }

#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_ACCEPTORDER_OFFSET UNITYSDK_OFFSET(0xCE37AA0)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_CANCELORDER_OFFSET UNITYSDK_OFFSET(0xCE38F80)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_CANCELTRACK_OFFSET UNITYSDK_OFFSET(0xCE38CD0)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_GET_HASPLAYEDCOMPLETEANIM_OFFSET UNITYSDK_OFFSET(0xCE38B20)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_HASTARGETITEM_OFFSET UNITYSDK_OFFSET(0xCE39650)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_INITCFGVALUE_OFFSET UNITYSDK_OFFSET(0xCE37EC0)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_INITPREFVALUE_OFFSET UNITYSDK_OFFSET(0xCE389D0)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_INITSERVERVALUE_OFFSET UNITYSDK_OFFSET(0xCE388D0)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_ISNPCOCCUPIED_OFFSET UNITYSDK_OFFSET(0xCE38340)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_ISTRACKINGCOOK_OFFSET UNITYSDK_OFFSET(0xCE381F0)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_ISTRACKINGNPC_OFFSET UNITYSDK_OFFSET(0xCE37D70)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_ISTRACKING_OFFSET UNITYSDK_OFFSET(0xCE397A0)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_ISUNIVERSEORDERANDINOWNERPLANET_OFFSET UNITYSDK_OFFSET(0xCE38110)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_SET_HASPLAYEDCOMPLETEANIM_OFFSET UNITYSDK_OFFSET(0xCE39210)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_SUBMITORDER_OFFSET UNITYSDK_OFFSET(0xCE384E0)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_TRACKORDER_OFFSET UNITYSDK_OFFSET(0xCE392C0)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCE38B90)
#define MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCE387B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int StarExpressOrderClientData_TypeDefinitionIndex = 16460;

	class StarExpressOrderClientData : public ::System::Object
	{
	public:
		// static const ::System::String* CompleteAnimKeyPrefix; // 0x0
		::System::String* PlanetName; // 0x10
		::System::UInt64 OrderId; // 0x18
		::System::UInt64 StartTime; // 0x20
		::System::UInt32 ExtraFee; // 0x28
		::System::UInt32 OrderLevel; // 0x2C
		::System::UInt32 TargetConfigId; // 0x30
		::System::UInt32 Reward; // 0x34
		::System::UInt32 OwnerUid; // 0x38
		::System::Byte _padding0[0x4];
		::System::UInt64 CompleteTime; // 0x40
		::System::UInt32 NpcId; // 0x48
		::Proto::StarExpressOrderStatus Status; // 0x4C
		::System::Boolean IsSubmitting; // 0x50
		::System::Byte _padding1[0x3];
		::System::UInt32 RuleId; // 0x54
		::System::UInt32 Duration; // 0x58
		::Proto::StarExpressOrderType Type; // 0x5C

		::System::Void _ctor(::Proto::ExpressOrderInfo* F48881D9DDFF1CBF, ::Proto::StarExpressOrderType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExpressOrderInfo*, ::Proto::StarExpressOrderType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA__CTOR_OFFSET))(this, F48881D9DDFF1CBF, F001312809ED3B48);
		}

		::System::Void _ctor_1(::Proto::PlayerExpressOrderInfo* F48881D9DDFF1CBF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerExpressOrderInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA__CTOR_1_OFFSET))(this, F48881D9DDFF1CBF);
		}

		::System::Void AcceptOrder(::System::Action* AB2719C553B7885A, ::System::Action* FC84B92153FAAF7B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_ACCEPTORDER_OFFSET))(this, AB2719C553B7885A, FC84B92153FAAF7B);
		}

		::System::Boolean IsTrackingNpc()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_ISTRACKINGNPC_OFFSET))(this);
		}

		::System::Void InitCfgValue(::System::UInt32 ADC23FB4D108BF68)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_INITCFGVALUE_OFFSET))(this, ADC23FB4D108BF68);
		}

		::System::Boolean IsUniverseOrderAndInOwnerPlanet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_ISUNIVERSEORDERANDINOWNERPLANET_OFFSET))(this);
		}

		::System::Boolean IsTrackingCook()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_ISTRACKINGCOOK_OFFSET))(this);
		}

		::System::Boolean IsNpcOccupied()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_ISNPCOCCUPIED_OFFSET))(this);
		}

		::System::Void SubmitOrder(::System::Action* AB2719C553B7885A, ::System::Action* B15835CED54E8904)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_SUBMITORDER_OFFSET))(this, AB2719C553B7885A, B15835CED54E8904);
		}

		::System::Boolean get_HasPlayedCompleteAnim()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_GET_HASPLAYEDCOMPLETEANIM_OFFSET))(this);
		}

		::System::Void CancelTrack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_CANCELTRACK_OFFSET))(this);
		}

		::System::Void CancelOrder(::System::Action* AB2719C553B7885A, ::System::Action* FC84B92153FAAF7B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_CANCELORDER_OFFSET))(this, AB2719C553B7885A, FC84B92153FAAF7B);
		}

		::System::Void InitPrefValue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_INITPREFVALUE_OFFSET))(this);
		}

		::System::Void InitServerValue(::Proto::ExpressOrderInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExpressOrderInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_INITSERVERVALUE_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void TrackOrder()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_TRACKORDER_OFFSET))(this);
		}

		::System::Void set_HasPlayedCompleteAnim(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_SET_HASPLAYEDCOMPLETEANIM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean HasTargetItem()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_HASTARGETITEM_OFFSET))(this);
		}

		::System::Boolean IsTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPRESSORDERCLIENTDATA_ISTRACKING_OFFSET))(this);
		}
	};
}
