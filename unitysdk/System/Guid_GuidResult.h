#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/Guid_GuidParseThrowStyle.h"
#include "unitysdk/System/Guid_ParseFailureKind.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_GUID_GUIDRESULT_GETGUIDPARSEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14392EF0)
#define SYSTEM_GUID_GUIDRESULT_INIT_OFFSET UNITYSDK_OFFSET(0x14393BA0)
#define SYSTEM_GUID_GUIDRESULT_SETFAILURE_1_OFFSET UNITYSDK_OFFSET(0x14390B30)
#define SYSTEM_GUID_GUIDRESULT_SETFAILURE_2_OFFSET UNITYSDK_OFFSET(0x143926B0)
#define SYSTEM_GUID_GUIDRESULT_SETFAILURE_3_OFFSET UNITYSDK_OFFSET(0x14393A90)
#define SYSTEM_GUID_GUIDRESULT_SETFAILURE_OFFSET UNITYSDK_OFFSET(0x143933C0)

namespace System
{
	inline static constexpr unsigned int Guid_GuidResult_TypeDefinitionIndex = 43250;

	struct alignas(8) Guid_GuidResult
	{
		::System::Guid _parsedGuid; // 0x10
		::System::Guid_GuidParseThrowStyle _throwStyle; // 0x20
		::System::Guid_ParseFailureKind _failure; // 0x24
		::System::String* _failureMessageID; // 0x28
		::System::Object* _failureMessageFormatArgument; // 0x30
		::System::String* _failureArgumentName; // 0x38
		::System::Exception* _innerException; // 0x40

		::System::Void Init(::System::Guid_GuidParseThrowStyle E6944A1A18AA35AA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid_GuidParseThrowStyle))((::PBYTE)hIl2Cpp + SYSTEM_GUID_GUIDRESULT_INIT_OFFSET))(this, E6944A1A18AA35AA);
		}

		::System::Void SetFailure(::System::Exception* A25C9F5E99BD75D3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_GUID_GUIDRESULT_SETFAILURE_OFFSET))(this, A25C9F5E99BD75D3);
		}

		::System::Void SetFailure_1(::System::Guid_ParseFailureKind E8C5157633D4CECE, ::System::String* A1CBFE5D5CD0E4DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid_ParseFailureKind, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GUID_GUIDRESULT_SETFAILURE_1_OFFSET))(this, E8C5157633D4CECE, A1CBFE5D5CD0E4DA);
		}

		::System::Void SetFailure_2(::System::Guid_ParseFailureKind E8C5157633D4CECE, ::System::String* A1CBFE5D5CD0E4DA, ::System::Object* EB1C0F6BDFDD994D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid_ParseFailureKind, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_GUID_GUIDRESULT_SETFAILURE_2_OFFSET))(this, E8C5157633D4CECE, A1CBFE5D5CD0E4DA, EB1C0F6BDFDD994D);
		}

		::System::Void SetFailure_3(::System::Guid_ParseFailureKind E8C5157633D4CECE, ::System::String* A1CBFE5D5CD0E4DA, ::System::Object* EB1C0F6BDFDD994D, ::System::String* E9FD5F2BB2E9D3B2, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::Guid_ParseFailureKind, ::System::String*, ::System::Object*, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_GUID_GUIDRESULT_SETFAILURE_3_OFFSET))(this, E8C5157633D4CECE, A1CBFE5D5CD0E4DA, EB1C0F6BDFDD994D, E9FD5F2BB2E9D3B2, BA89C783CA024668);
		}

		::System::Exception* GetGuidParseException()
		{
			return ((::System::Exception*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GUID_GUIDRESULT_GETGUIDPARSEEXCEPTION_OFFSET))(this);
		}
	};
}
