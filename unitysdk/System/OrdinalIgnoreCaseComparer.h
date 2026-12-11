#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/OrdinalComparer.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_ORDINALIGNORECASECOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x1414A120)
#define SYSTEM_ORDINALIGNORECASECOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0x1414A100)
#define SYSTEM_ORDINALIGNORECASECOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1414A0B0)
#define SYSTEM_ORDINALIGNORECASECOMPARER_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1414A020)
#define SYSTEM_ORDINALIGNORECASECOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x1414A0D0)

namespace System
{
	inline static constexpr unsigned int OrdinalIgnoreCaseComparer_TypeDefinitionIndex = 41713;

	class OrdinalIgnoreCaseComparer : public ::System::OrdinalComparer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ORDINALIGNORECASECOMPARER__CTOR_OFFSET))(this);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_ORDINALIGNORECASECOMPARER_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Int32 GetHashCode(::System::String* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_ORDINALIGNORECASECOMPARER_GETHASHCODE_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean Equals(::System::String* EFF1A49B2A0B062F, ::System::String* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_ORDINALIGNORECASECOMPARER_EQUALS_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Int32 Compare(::System::String* EFF1A49B2A0B062F, ::System::String* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_ORDINALIGNORECASECOMPARER_COMPARE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}
