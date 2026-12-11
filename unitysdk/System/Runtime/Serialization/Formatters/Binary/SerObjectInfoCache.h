#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class MemberInfo; }

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SEROBJECTINFOCACHE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x142D5990)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SEROBJECTINFOCACHE__CTOR_OFFSET UNITYSDK_OFFSET(0x142D5980)

namespace System::Runtime::Serialization::Formatters::Binary
{
	inline static constexpr unsigned int SerObjectInfoCache_TypeDefinitionIndex = 42756;

	class SerObjectInfoCache : public ::System::Object
	{
	public:
		::System::String* assemblyString; // 0x10
		::System::String* fullTypeName; // 0x18
		::Il2CppArray<::System::Type*>* memberTypes; // 0x20
		::Il2CppArray<::System::Reflection::MemberInfo*>* memberInfos; // 0x28
		::Il2CppArray<::System::String*>* memberNames; // 0x30
		::System::Boolean hasTypeForwardedFrom; // 0x38

		::System::Void _ctor(::System::String* F4332CE61B24CE2F, ::System::String* FD2864F224645FB8, ::System::Boolean B0E8ADB309E911BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SEROBJECTINFOCACHE__CTOR_OFFSET))(this, F4332CE61B24CE2F, FD2864F224645FB8, B0E8ADB309E911BE);
		}

		::System::Void _ctor_1(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_SEROBJECTINFOCACHE__CTOR_1_OFFSET))(this, F001312809ED3B48);
		}
	};
}
