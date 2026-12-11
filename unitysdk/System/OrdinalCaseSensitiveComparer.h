#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/OrdinalComparer.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_ORDINALCASESENSITIVECOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x142A4F70)
#define SYSTEM_ORDINALCASESENSITIVECOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0x142A4E60)
#define SYSTEM_ORDINALCASESENSITIVECOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x142A4F40)
#define SYSTEM_ORDINALCASESENSITIVECOMPARER_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x142A4DD0)
#define SYSTEM_ORDINALCASESENSITIVECOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x142A4FB0)

namespace System
{
	inline static constexpr unsigned int OrdinalCaseSensitiveComparer_TypeDefinitionIndex = 42665;

	class OrdinalCaseSensitiveComparer : public ::System::OrdinalComparer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ORDINALCASESENSITIVECOMPARER__CTOR_OFFSET))(this);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_ORDINALCASESENSITIVECOMPARER_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Boolean Equals(::System::String* EFF1A49B2A0B062F, ::System::String* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_ORDINALCASESENSITIVECOMPARER_EQUALS_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Int32 GetHashCode(::System::String* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_ORDINALCASESENSITIVECOMPARER_GETHASHCODE_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 Compare(::System::String* EFF1A49B2A0B062F, ::System::String* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_ORDINALCASESENSITIVECOMPARER_COMPARE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}
