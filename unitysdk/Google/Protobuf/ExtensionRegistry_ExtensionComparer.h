#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class Extension; }

#define GOOGLE_PROTOBUF_EXTENSIONREGISTRY_EXTENSIONCOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0x13C59FF0)
#define GOOGLE_PROTOBUF_EXTENSIONREGISTRY_EXTENSIONCOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13C5A060)
#define GOOGLE_PROTOBUF_EXTENSIONREGISTRY_EXTENSIONCOMPARER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C5A0C0)
#define GOOGLE_PROTOBUF_EXTENSIONREGISTRY_EXTENSIONCOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x13C5A0B0)

namespace Google::Protobuf
{
	inline static constexpr unsigned int ExtensionRegistry_ExtensionComparer_TypeDefinitionIndex = 56050;

	class ExtensionRegistry_ExtensionComparer : public ::System::Object
	{
	public:
		static ::Google::Protobuf::ExtensionRegistry_ExtensionComparer** StaticGet_Instance()
		{
			return (::Google::Protobuf::ExtensionRegistry_ExtensionComparer**)Il2CppClass::FromTypeDefinitionIndex(ExtensionRegistry_ExtensionComparer_TypeDefinitionIndex)->GetStaticField(0x22400, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_EXTENSIONREGISTRY_EXTENSIONCOMPARER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_EXTENSIONREGISTRY_EXTENSIONCOMPARER__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Google::Protobuf::Extension* BF834F5665C88EA2, ::Google::Protobuf::Extension* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::Extension*, ::Google::Protobuf::Extension*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_EXTENSIONREGISTRY_EXTENSIONCOMPARER_EQUALS_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 GetHashCode(::Google::Protobuf::Extension* BF834F5665C88EA2)
		{
			return ((::System::Int32(*)(::PVOID, ::Google::Protobuf::Extension*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_EXTENSIONREGISTRY_EXTENSIONCOMPARER_GETHASHCODE_OFFSET))(this, BF834F5665C88EA2);
		}
	};
}
