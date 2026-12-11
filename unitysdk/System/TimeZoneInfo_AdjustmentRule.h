#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/TimeZoneInfo_TransitionTime.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_CREATEADJUSTMENTRULE_OFFSET UNITYSDK_OFFSET(0x14281BB0)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14284060)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x142874A0)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_BASEUTCOFFSETDELTA_OFFSET UNITYSDK_OFFSET(0x14287410)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DATEEND_OFFSET UNITYSDK_OFFSET(0x142873B0)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DATESTART_OFFSET UNITYSDK_OFFSET(0x142873A0)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DAYLIGHTDELTA_OFFSET UNITYSDK_OFFSET(0x142873C0)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DAYLIGHTTRANSITIONEND_OFFSET UNITYSDK_OFFSET(0x142873F0)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DAYLIGHTTRANSITIONSTART_OFFSET UNITYSDK_OFFSET(0x142873D0)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_HASDAYLIGHTSAVING_OFFSET UNITYSDK_OFFSET(0x14279C80)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_NODAYLIGHTTRANSITIONS_OFFSET UNITYSDK_OFFSET(0x14287420)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_ISENDDATEMARKERFORENDOFYEAR_OFFSET UNITYSDK_OFFSET(0x1427C280)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_ISSTARTDATEMARKERFORBEGINNINGOFYEAR_OFFSET UNITYSDK_OFFSET(0x1427BFF0)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x14287A10)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x14287B60)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_VALIDATEADJUSTMENTRULE_OFFSET UNITYSDK_OFFSET(0x142875B0)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14287E10)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14288500)
#define SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE__CTOR_OFFSET UNITYSDK_OFFSET(0x142874E0)

namespace System
{
	inline static constexpr unsigned int TimeZoneInfo_AdjustmentRule_TypeDefinitionIndex = 42578;

	class TimeZoneInfo_AdjustmentRule : public ::System::Object
	{
	public:
		::System::DateTime _dateEnd; // 0x10
		::System::TimeSpan _baseUtcOffsetDelta; // 0x18
		::System::TimeSpan _daylightDelta; // 0x20
		::System::DateTime _dateStart; // 0x28
		::System::TimeZoneInfo_TransitionTime _daylightTransitionStart; // 0x30
		::System::Boolean _noDaylightTransitions; // 0x48
		::System::Byte _padding0[0x7];
		::System::TimeZoneInfo_TransitionTime _daylightTransitionEnd; // 0x50

		::System::Void _ctor(::System::DateTime AD45F9C0C47D4D44, ::System::DateTime F7546EDCD4A730FE, ::System::TimeSpan E8EEEFEA95402DE1, ::System::TimeZoneInfo_TransitionTime AD9AE41D64E7743D, ::System::TimeZoneInfo_TransitionTime BC5D36B04167B199, ::System::TimeSpan F10FDE47B62ADE12, ::System::Boolean F9F8BE18C62A7621)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime, ::System::DateTime, ::System::TimeSpan, ::System::TimeZoneInfo_TransitionTime, ::System::TimeZoneInfo_TransitionTime, ::System::TimeSpan, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE__CTOR_OFFSET))(this, AD45F9C0C47D4D44, F7546EDCD4A730FE, E8EEEFEA95402DE1, AD9AE41D64E7743D, BC5D36B04167B199, F10FDE47B62ADE12, F9F8BE18C62A7621);
		}

		::System::Void _ctor_1(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE__CTOR_1_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE__CTOR_2_OFFSET))(this);
		}

		::System::DateTime get_DateStart()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DATESTART_OFFSET))(this);
		}

		::System::DateTime get_DateEnd()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DATEEND_OFFSET))(this);
		}

		::System::TimeSpan get_DaylightDelta()
		{
			return ((::System::TimeSpan(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DAYLIGHTDELTA_OFFSET))(this);
		}

		::System::TimeZoneInfo_TransitionTime get_DaylightTransitionStart()
		{
			return ((::System::TimeZoneInfo_TransitionTime(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DAYLIGHTTRANSITIONSTART_OFFSET))(this);
		}

		::System::TimeZoneInfo_TransitionTime get_DaylightTransitionEnd()
		{
			return ((::System::TimeZoneInfo_TransitionTime(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_DAYLIGHTTRANSITIONEND_OFFSET))(this);
		}

		::System::TimeSpan get_BaseUtcOffsetDelta()
		{
			return ((::System::TimeSpan(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_BASEUTCOFFSETDELTA_OFFSET))(this);
		}

		::System::Boolean get_NoDaylightTransitions()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_NODAYLIGHTTRANSITIONS_OFFSET))(this);
		}

		::System::Boolean get_HasDaylightSaving()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GET_HASDAYLIGHTSAVING_OFFSET))(this);
		}

		::System::Boolean Equals(::System::TimeZoneInfo_AdjustmentRule* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::TimeZoneInfo_AdjustmentRule*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_GETHASHCODE_OFFSET))(this);
		}

		static ::System::TimeZoneInfo_AdjustmentRule* CreateAdjustmentRule(::System::DateTime AD45F9C0C47D4D44, ::System::DateTime F7546EDCD4A730FE, ::System::TimeSpan E8EEEFEA95402DE1, ::System::TimeZoneInfo_TransitionTime AD9AE41D64E7743D, ::System::TimeZoneInfo_TransitionTime BC5D36B04167B199, ::System::TimeSpan F10FDE47B62ADE12, ::System::Boolean F9F8BE18C62A7621)
		{
			return ((::System::TimeZoneInfo_AdjustmentRule*(*)(::System::DateTime, ::System::DateTime, ::System::TimeSpan, ::System::TimeZoneInfo_TransitionTime, ::System::TimeZoneInfo_TransitionTime, ::System::TimeSpan, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_CREATEADJUSTMENTRULE_OFFSET))(AD45F9C0C47D4D44, F7546EDCD4A730FE, E8EEEFEA95402DE1, AD9AE41D64E7743D, BC5D36B04167B199, F10FDE47B62ADE12, F9F8BE18C62A7621);
		}

		::System::Boolean IsStartDateMarkerForBeginningOfYear()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_ISSTARTDATEMARKERFORBEGINNINGOFYEAR_OFFSET))(this);
		}

		::System::Boolean IsEndDateMarkerForEndOfYear()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_ISENDDATEMARKERFORENDOFYEAR_OFFSET))(this);
		}

		static ::System::Void ValidateAdjustmentRule(::System::DateTime AD45F9C0C47D4D44, ::System::DateTime F7546EDCD4A730FE, ::System::TimeSpan E8EEEFEA95402DE1, ::System::TimeZoneInfo_TransitionTime AD9AE41D64E7743D, ::System::TimeZoneInfo_TransitionTime BC5D36B04167B199, ::System::Boolean F9F8BE18C62A7621)
		{
			return ((::System::Void(*)(::System::DateTime, ::System::DateTime, ::System::TimeSpan, ::System::TimeZoneInfo_TransitionTime, ::System::TimeZoneInfo_TransitionTime, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_VALIDATEADJUSTMENTRULE_OFFSET))(AD45F9C0C47D4D44, F7546EDCD4A730FE, E8EEEFEA95402DE1, AD9AE41D64E7743D, BC5D36B04167B199, F9F8BE18C62A7621);
		}

		::System::Void System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::System::Object* E2BC5F5CB3DD818F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET))(this, E2BC5F5CB3DD818F);
		}

		::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_ADJUSTMENTRULE_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}
	};
}
