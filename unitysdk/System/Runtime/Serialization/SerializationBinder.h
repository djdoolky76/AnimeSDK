#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }

#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONBINDER_BINDTONAME_OFFSET UNITYSDK_OFFSET(0x1437C8A0)
#define SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONBINDER__CTOR_OFFSET UNITYSDK_OFFSET(0x1437C8B0)

namespace System::Runtime::Serialization
{
	inline static constexpr unsigned int SerializationBinder_TypeDefinitionIndex = 43198;

	class SerializationBinder : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONBINDER__CTOR_OFFSET))(this);
		}

		::System::Void BindToName(::System::Type* EA551702BF5D19D0, ::System::String*& FD2864F224645FB8, ::System::String*& F4332CE61B24CE2F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_SERIALIZATIONBINDER_BINDTONAME_OFFSET))(this, EA551702BF5D19D0, FD2864F224645FB8, F4332CE61B24CE2F);
		}
	};
}
