#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/ParseFailureKind.h"
#include "unitysdk/System/ParseFlags.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Globalization { class Calendar; }

#define SYSTEM_DATETIMERESULT_INIT_OFFSET UNITYSDK_OFFSET(0x143CF070)
#define SYSTEM_DATETIMERESULT_SETBADDATETIMEFAILURE_OFFSET UNITYSDK_OFFSET(0x143CF0A0)
#define SYSTEM_DATETIMERESULT_SETBADFORMATSPECIFIERFAILURE_1_OFFSET UNITYSDK_OFFSET(0x143CF020)
#define SYSTEM_DATETIMERESULT_SETBADFORMATSPECIFIERFAILURE_OFFSET UNITYSDK_OFFSET(0x143CF000)
#define SYSTEM_DATETIMERESULT_SETDATE_OFFSET UNITYSDK_OFFSET(0x143CF040)
#define SYSTEM_DATETIMERESULT_SETFAILURE_1_OFFSET UNITYSDK_OFFSET(0x143CF0F0)
#define SYSTEM_DATETIMERESULT_SETFAILURE_2_OFFSET UNITYSDK_OFFSET(0x143CF100)
#define SYSTEM_DATETIMERESULT_SETFAILURE_OFFSET UNITYSDK_OFFSET(0x143CF050)

namespace System
{
	inline static constexpr unsigned int DateTimeResult_TypeDefinitionIndex = 43452;

	struct alignas(8) DateTimeResult
	{
		::System::Int32 Year; // 0x10
		::System::Int32 Month; // 0x14
		::System::Int32 Day; // 0x18
		::System::Int32 Hour; // 0x1C
		::System::Int32 Minute; // 0x20
		::System::Int32 Second; // 0x24
		::System::Double fraction; // 0x28
		::System::Int32 era; // 0x30
		::System::ParseFlags flags; // 0x34
		::System::TimeSpan timeZoneOffset; // 0x38
		::System::Globalization::Calendar* calendar; // 0x40
		::System::DateTime parsedDate; // 0x48
		::System::ParseFailureKind failure; // 0x50
		::System::Byte _padding0[0x4];
		::System::String* failureMessageID; // 0x58
		::System::Object* failureMessageFormatArgument; // 0x60
		::System::String* failureArgumentName; // 0x68
		::System::ReadOnlySpan_1<::System::Char> originalDateTimeString; // 0x70
		::System::Byte _padding1[0x8];
		::System::ReadOnlySpan_1<::System::Char> failedFormatSpecifier; // 0x80

		::System::Void SetBadFormatSpecifierFailure()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMERESULT_SETBADFORMATSPECIFIERFAILURE_OFFSET))(this);
		}

		::System::Void SetDate(::System::Int32 A8279C9407222B8F, ::System::Int32 B981457F6E121E57, ::System::Int32 A17A69A25B12D3C3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMERESULT_SETDATE_OFFSET))(this, A8279C9407222B8F, B981457F6E121E57, A17A69A25B12D3C3);
		}

		::System::Void SetBadFormatSpecifierFailure_1(::System::ReadOnlySpan_1<::System::Char> BF62E30D99B315FE)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMERESULT_SETBADFORMATSPECIFIERFAILURE_1_OFFSET))(this, BF62E30D99B315FE);
		}

		::System::Void SetFailure(::System::ParseFailureKind E8C5157633D4CECE, ::System::String* A1CBFE5D5CD0E4DA, ::System::Object* EB1C0F6BDFDD994D, ::System::String* E9FD5F2BB2E9D3B2)
		{
			return ((::System::Void(*)(::PVOID, ::System::ParseFailureKind, ::System::String*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMERESULT_SETFAILURE_OFFSET))(this, E8C5157633D4CECE, A1CBFE5D5CD0E4DA, EB1C0F6BDFDD994D, E9FD5F2BB2E9D3B2);
		}

		::System::Void Init(::System::ReadOnlySpan_1<::System::Char> E9BA4B9803D527BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMERESULT_INIT_OFFSET))(this, E9BA4B9803D527BE);
		}

		::System::Void SetBadDateTimeFailure()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMERESULT_SETBADDATETIMEFAILURE_OFFSET))(this);
		}

		::System::Void SetFailure_1(::System::ParseFailureKind E8C5157633D4CECE, ::System::String* A1CBFE5D5CD0E4DA, ::System::Object* EB1C0F6BDFDD994D)
		{
			return ((::System::Void(*)(::PVOID, ::System::ParseFailureKind, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMERESULT_SETFAILURE_1_OFFSET))(this, E8C5157633D4CECE, A1CBFE5D5CD0E4DA, EB1C0F6BDFDD994D);
		}

		::System::Void SetFailure_2(::System::ParseFailureKind E8C5157633D4CECE, ::System::String* A1CBFE5D5CD0E4DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ParseFailureKind, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATETIMERESULT_SETFAILURE_2_OFFSET))(this, E8C5157633D4CECE, A1CBFE5D5CD0E4DA);
		}
	};
}
