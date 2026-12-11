#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/AgeGateFlowType.h"
#include "unitysdk/MiHoYo/SDK/AgeGroup.h"
#include "unitysdk/MiHoYo/SDK/UserTicketStatus.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SDK_AGEGATETICKETMODEL_AGEGATEFLOWTYPETOSTRING_OFFSET UNITYSDK_OFFSET(0x13E19430)
#define MIHOYO_SDK_AGEGATETICKETMODEL_EXPIRETIMETOTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x13E19530)
#define MIHOYO_SDK_AGEGATETICKETMODEL_GET_AGEGROUP_OFFSET UNITYSDK_OFFSET(0x13E19540)
#define MIHOYO_SDK_AGEGATETICKETMODEL_GET_BIRTHDAY_OFFSET UNITYSDK_OFFSET(0x13E19510)
#define MIHOYO_SDK_AGEGATETICKETMODEL_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0x13E19080)
#define MIHOYO_SDK_AGEGATETICKETMODEL_GET_COUNTRY_OFFSET UNITYSDK_OFFSET(0x13E19580)
#define MIHOYO_SDK_AGEGATETICKETMODEL_GET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0x13E18FE0)
#define MIHOYO_SDK_AGEGATETICKETMODEL_GET_PARENTEMAIL_OFFSET UNITYSDK_OFFSET(0x13E194E0)
#define MIHOYO_SDK_AGEGATETICKETMODEL_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x13E19520)
#define MIHOYO_SDK_AGEGATETICKETMODEL_GET_TICKETID_OFFSET UNITYSDK_OFFSET(0x13E19590)
#define MIHOYO_SDK_AGEGATETICKETMODEL_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x13E19060)
#define MIHOYO_SDK_AGEGATETICKETMODEL_SET_AGEGROUP_OFFSET UNITYSDK_OFFSET(0x13E19570)
#define MIHOYO_SDK_AGEGATETICKETMODEL_SET_BIRTHDAY_OFFSET UNITYSDK_OFFSET(0x13E194D0)
#define MIHOYO_SDK_AGEGATETICKETMODEL_SET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0x13E194F0)
#define MIHOYO_SDK_AGEGATETICKETMODEL_SET_COUNTRY_OFFSET UNITYSDK_OFFSET(0x13E19560)
#define MIHOYO_SDK_AGEGATETICKETMODEL_SET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0x13E19500)
#define MIHOYO_SDK_AGEGATETICKETMODEL_SET_PARENTEMAIL_OFFSET UNITYSDK_OFFSET(0x13E195A0)
#define MIHOYO_SDK_AGEGATETICKETMODEL_SET_STATUS_OFFSET UNITYSDK_OFFSET(0x13E19070)
#define MIHOYO_SDK_AGEGATETICKETMODEL_SET_TICKETID_OFFSET UNITYSDK_OFFSET(0x13E197F0)
#define MIHOYO_SDK_AGEGATETICKETMODEL_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x13E19550)
#define MIHOYO_SDK_AGEGATETICKETMODEL_TOLOGSTRING_OFFSET UNITYSDK_OFFSET(0x13E195B0)
#define MIHOYO_SDK_AGEGATETICKETMODEL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13E19090)
#define MIHOYO_SDK_AGEGATETICKETMODEL_USERTICKETSTATUSTOSTRING_OFFSET UNITYSDK_OFFSET(0x13E19480)
#define MIHOYO_SDK_AGEGATETICKETMODEL__CTOR_OFFSET UNITYSDK_OFFSET(0x13E18FF0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int AgeGateTicketModel_TypeDefinitionIndex = 43875;

	class AgeGateTicketModel : public ::System::Object
	{
	public:
		// static const ::System::String* DefaultUnixTime; // 0x0
		::System::String* _TicketId_k__BackingField; // 0x10
		::System::String* _Country_k__BackingField; // 0x18
		::System::String* _ParentEmail_k__BackingField; // 0x20
		::MiHoYo::SDK::AgeGateFlowType _Type_k__BackingField; // 0x28
		::System::Byte _padding0[0x4];
		::System::String* _Birthday_k__BackingField; // 0x30
		::System::Int64 _ExpireTime_k__BackingField; // 0x38
		::System::Int32 _Cooldown_k__BackingField; // 0x40
		::MiHoYo::SDK::UserTicketStatus _Status_k__BackingField; // 0x44
		::MiHoYo::SDK::AgeGroup _AgeGroup_k__BackingField; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL__CTOR_OFFSET))(this);
		}

		::System::Int64 get_ExpireTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_GET_EXPIRETIME_OFFSET))(this);
		}

		::MiHoYo::SDK::AgeGateFlowType get_Type()
		{
			return ((::MiHoYo::SDK::AgeGateFlowType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_GET_TYPE_OFFSET))(this);
		}

		::System::Void set_Status(::MiHoYo::SDK::UserTicketStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::UserTicketStatus))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Cooldown()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_GET_COOLDOWN_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Birthday(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_SET_BIRTHDAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ParentEmail()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_GET_PARENTEMAIL_OFFSET))(this);
		}

		::System::Void set_Cooldown(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_SET_COOLDOWN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ExpireTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_SET_EXPIRETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Birthday()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_GET_BIRTHDAY_OFFSET))(this);
		}

		::MiHoYo::SDK::UserTicketStatus get_Status()
		{
			return ((::MiHoYo::SDK::UserTicketStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_GET_STATUS_OFFSET))(this);
		}

		::System::Int64 ExpireTimeToTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_EXPIRETIMETOTIMESTAMP_OFFSET))(this);
		}

		::MiHoYo::SDK::AgeGroup get_AgeGroup()
		{
			return ((::MiHoYo::SDK::AgeGroup(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_GET_AGEGROUP_OFFSET))(this);
		}

		::System::Void set_Type(::MiHoYo::SDK::AgeGateFlowType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AgeGateFlowType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Country(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_SET_COUNTRY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AgeGroup(::MiHoYo::SDK::AgeGroup E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AgeGroup))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_SET_AGEGROUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Country()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_GET_COUNTRY_OFFSET))(this);
		}

		::System::String* get_TicketId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_GET_TICKETID_OFFSET))(this);
		}

		::System::Void set_ParentEmail(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_SET_PARENTEMAIL_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToLogString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_TOLOGSTRING_OFFSET))(this);
		}

		static ::System::String* AgeGateFlowTypeToString(::MiHoYo::SDK::AgeGateFlowType B2712A33F3B58580)
		{
			return ((::System::String*(*)(::MiHoYo::SDK::AgeGateFlowType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_AGEGATEFLOWTYPETOSTRING_OFFSET))(B2712A33F3B58580);
		}

		::System::Void set_TicketId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_SET_TICKETID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::String* UserTicketStatusToString(::MiHoYo::SDK::UserTicketStatus B2712A33F3B58580)
		{
			return ((::System::String*(*)(::MiHoYo::SDK::UserTicketStatus))((::PBYTE)hIl2Cpp + MIHOYO_SDK_AGEGATETICKETMODEL_USERTICKETSTATUSTOSTRING_OFFSET))(B2712A33F3B58580);
		}
	};
}
