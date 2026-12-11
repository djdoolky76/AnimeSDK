#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Enum_ParseFailureKind.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_ENUM_ENUMRESULT_GETENUMPARSEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14231910)
#define SYSTEM_ENUM_ENUMRESULT_INIT_OFFSET UNITYSDK_OFFSET(0x142318E0)
#define SYSTEM_ENUM_ENUMRESULT_SETFAILURE_1_OFFSET UNITYSDK_OFFSET(0x14232970)
#define SYSTEM_ENUM_ENUMRESULT_SETFAILURE_2_OFFSET UNITYSDK_OFFSET(0x142329A0)
#define SYSTEM_ENUM_ENUMRESULT_SETFAILURE_OFFSET UNITYSDK_OFFSET(0x142332B0)

namespace System
{
	inline static constexpr unsigned int Enum_EnumResult_TypeDefinitionIndex = 42361;

	struct alignas(8) Enum_EnumResult
	{
		::System::Object* parsedEnum; // 0x10
		::System::Boolean canThrow; // 0x18
		::System::Byte _padding0[0x3];
		::System::Enum_ParseFailureKind m_failure; // 0x1C
		::System::String* m_failureMessageID; // 0x20
		::System::String* m_failureParameter; // 0x28
		::System::Object* m_failureMessageFormatArgument; // 0x30
		::System::Exception* m_innerException; // 0x38

		::System::Void Init(::System::Boolean FFAB6F770506831E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_ENUMRESULT_INIT_OFFSET))(this, FFAB6F770506831E);
		}

		::System::Void SetFailure(::System::Exception* E0D6816FF50DE6A0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_ENUMRESULT_SETFAILURE_OFFSET))(this, E0D6816FF50DE6A0);
		}

		::System::Void SetFailure_1(::System::Enum_ParseFailureKind E8C5157633D4CECE, ::System::String* F8C1640899710EFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Enum_ParseFailureKind, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_ENUMRESULT_SETFAILURE_1_OFFSET))(this, E8C5157633D4CECE, F8C1640899710EFD);
		}

		::System::Void SetFailure_2(::System::Enum_ParseFailureKind E8C5157633D4CECE, ::System::String* A1CBFE5D5CD0E4DA, ::System::Object* EB1C0F6BDFDD994D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Enum_ParseFailureKind, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_ENUMRESULT_SETFAILURE_2_OFFSET))(this, E8C5157633D4CECE, A1CBFE5D5CD0E4DA, EB1C0F6BDFDD994D);
		}

		::System::Exception* GetEnumParseException()
		{
			return ((::System::Exception*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ENUM_ENUMRESULT_GETENUMPARSEEXCEPTION_OFFSET))(this);
		}
	};
}
