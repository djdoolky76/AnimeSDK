#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_DEFINESTREETMARKETCONSTREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62B8030)
#define PROTO_DEFINESTREETMARKETCONSTREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x62B8070)

namespace Proto
{
	inline static constexpr unsigned int DefineStreetMarketConstReflection_TypeDefinitionIndex = 26416;

	class DefineStreetMarketConstReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(DefineStreetMarketConstReflection_TypeDefinitionIndex)->GetStaticField(0x12020, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINESTREETMARKETCONSTREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DEFINESTREETMARKETCONSTREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
