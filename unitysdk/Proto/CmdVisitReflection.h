#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }

#define PROTO_CMDVISITREFLECTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E08030)
#define PROTO_CMDVISITREFLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E08070)

namespace Proto
{
	inline static constexpr unsigned int CmdVisitReflection_TypeDefinitionIndex = 39401;

	class CmdVisitReflection : public ::System::Object
	{
	public:
		static ::Google::Protobuf::Reflection::FileDescriptor** StaticGet_descriptor()
		{
			return (::Google::Protobuf::Reflection::FileDescriptor**)Il2CppClass::FromTypeDefinitionIndex(CmdVisitReflection_TypeDefinitionIndex)->GetStaticField(0x11398, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDVISITREFLECTION__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::FileDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::FileDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CMDVISITREFLECTION_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
