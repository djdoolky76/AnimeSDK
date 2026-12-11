#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/TimeZoneInfo_StringSerializer_State.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/TimeZoneInfo_TransitionTime.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class TimeZoneInfo; }
namespace System { class TimeZoneInfo_AdjustmentRule; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_GETDESERIALIZEDTIMEZONEINFO_OFFSET UNITYSDK_OFFSET(0x142867F0)
#define SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_GETNEXTADJUSTMENTRULEARRAYVALUE_OFFSET UNITYSDK_OFFSET(0x14288B50)
#define SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_GETNEXTADJUSTMENTRULEVALUE_OFFSET UNITYSDK_OFFSET(0x14289270)
#define SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_GETNEXTDATETIMEVALUE_OFFSET UNITYSDK_OFFSET(0x14288FD0)
#define SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_GETNEXTINT32VALUE_OFFSET UNITYSDK_OFFSET(0x142891B0)
#define SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_GETNEXTSTRINGVALUE_OFFSET UNITYSDK_OFFSET(0x14288790)
#define SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_GETNEXTTIMESPANVALUE_OFFSET UNITYSDK_OFFSET(0x14288B10)
#define SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_GETNEXTTRANSITIONTIMEVALUE_OFFSET UNITYSDK_OFFSET(0x14289760)
#define SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_GETSERIALIZEDSTRING_OFFSET UNITYSDK_OFFSET(0x14285870)
#define SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_SERIALIZESUBSTITUTE_OFFSET UNITYSDK_OFFSET(0x14288530)
#define SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_SERIALIZETRANSITIONTIME_OFFSET UNITYSDK_OFFSET(0x142885F0)
#define SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_SKIPVERSIONNEXTDATAFIELDS_OFFSET UNITYSDK_OFFSET(0x14288DB0)
#define SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_VERIFYISESCAPABLECHARACTER_OFFSET UNITYSDK_OFFSET(0x14288D10)
#define SYSTEM_TIMEZONEINFO_STRINGSERIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x14288770)

namespace System
{
	inline static constexpr unsigned int TimeZoneInfo_StringSerializer_TypeDefinitionIndex = 42580;

	struct alignas(8) TimeZoneInfo_StringSerializer
	{
		::System::String* _serializedText; // 0x10
		::System::Int32 _currentTokenStartIndex; // 0x18
		::System::TimeZoneInfo_StringSerializer_State _state; // 0x1C

		::System::Void _ctor(::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_STRINGSERIALIZER__CTOR_OFFSET))(this, B672955B96487E21);
		}

		static ::System::String* GetSerializedString(::System::TimeZoneInfo* F28F9024A73369BF)
		{
			return ((::System::String*(*)(::System::TimeZoneInfo*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_GETSERIALIZEDSTRING_OFFSET))(F28F9024A73369BF);
		}

		static ::System::TimeZoneInfo* GetDeserializedTimeZoneInfo(::System::String* FF234AD3F764F6AB)
		{
			return ((::System::TimeZoneInfo*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_GETDESERIALIZEDTIMEZONEINFO_OFFSET))(FF234AD3F764F6AB);
		}

		static ::System::Void SerializeSubstitute(::System::String* A2844BA7B3ADC246, ::System::Text::StringBuilder* B81006B93D3C9433)
		{
			return ((::System::Void(*)(::System::String*, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_SERIALIZESUBSTITUTE_OFFSET))(A2844BA7B3ADC246, B81006B93D3C9433);
		}

		static ::System::Void SerializeTransitionTime(::System::TimeZoneInfo_TransitionTime E593720934ACDA9A, ::System::Text::StringBuilder* B81006B93D3C9433)
		{
			return ((::System::Void(*)(::System::TimeZoneInfo_TransitionTime, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_SERIALIZETRANSITIONTIME_OFFSET))(E593720934ACDA9A, B81006B93D3C9433);
		}

		static ::System::Void VerifyIsEscapableCharacter(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Void(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_VERIFYISESCAPABLECHARACTER_OFFSET))(A9CF98C4ADA39894);
		}

		::System::Void SkipVersionNextDataFields(::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_SKIPVERSIONNEXTDATAFIELDS_OFFSET))(this, E3BFEC822C6B4AC6);
		}

		::System::String* GetNextStringValue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_GETNEXTSTRINGVALUE_OFFSET))(this);
		}

		::System::DateTime GetNextDateTimeValue(::System::String* FE25F91B8C8E97FF)
		{
			return ((::System::DateTime(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_GETNEXTDATETIMEVALUE_OFFSET))(this, FE25F91B8C8E97FF);
		}

		::System::TimeSpan GetNextTimeSpanValue()
		{
			return ((::System::TimeSpan(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_GETNEXTTIMESPANVALUE_OFFSET))(this);
		}

		::System::Int32 GetNextInt32Value()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_GETNEXTINT32VALUE_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* GetNextAdjustmentRuleArrayValue()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_GETNEXTADJUSTMENTRULEARRAYVALUE_OFFSET))(this);
		}

		::System::TimeZoneInfo_AdjustmentRule* GetNextAdjustmentRuleValue()
		{
			return ((::System::TimeZoneInfo_AdjustmentRule*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_GETNEXTADJUSTMENTRULEVALUE_OFFSET))(this);
		}

		::System::TimeZoneInfo_TransitionTime GetNextTransitionTimeValue()
		{
			return ((::System::TimeZoneInfo_TransitionTime(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_STRINGSERIALIZER_GETNEXTTRANSITIONTIMEVALUE_OFFSET))(this);
		}
	};
}
