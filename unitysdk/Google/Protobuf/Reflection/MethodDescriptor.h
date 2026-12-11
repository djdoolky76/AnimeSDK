#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/Protobuf/Reflection/DescriptorBase.h"

namespace Google::Protobuf::Reflection { class FileDescriptor; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Google::Protobuf::Reflection { class MethodDescriptorProto; }
namespace Google::Protobuf::Reflection { class ServiceDescriptor; }
namespace System { class String; }

#define GOOGLE_PROTOBUF_REFLECTION_METHODDESCRIPTOR_CROSSLINK_OFFSET UNITYSDK_OFFSET(0x13C51B10)
#define GOOGLE_PROTOBUF_REFLECTION_METHODDESCRIPTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x13C51A90)
#define GOOGLE_PROTOBUF_REFLECTION_METHODDESCRIPTOR_GET_PROTO_OFFSET UNITYSDK_OFFSET(0x13C51B00)
#define GOOGLE_PROTOBUF_REFLECTION_METHODDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x13C520D0)

namespace Google::Protobuf::Reflection
{
	inline static constexpr unsigned int MethodDescriptor_TypeDefinitionIndex = 56023;

	class MethodDescriptor : public ::Google::Protobuf::Reflection::DescriptorBase
	{
	public:
		::Google::Protobuf::Reflection::MessageDescriptor* outputType; // 0x28
		::Google::Protobuf::Reflection::MessageDescriptor* inputType; // 0x30
		::Google::Protobuf::Reflection::ServiceDescriptor* service; // 0x38
		::Google::Protobuf::Reflection::MethodDescriptorProto* proto; // 0x40

		::System::Void _ctor(::Google::Protobuf::Reflection::MethodDescriptorProto* F69AD40DF815A7BB, ::Google::Protobuf::Reflection::FileDescriptor* BEFB0C0C19424156, ::Google::Protobuf::Reflection::ServiceDescriptor* EF161BAA3C9EB0E2, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Reflection::MethodDescriptorProto*, ::Google::Protobuf::Reflection::FileDescriptor*, ::Google::Protobuf::Reflection::ServiceDescriptor*, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_METHODDESCRIPTOR__CTOR_OFFSET))(this, F69AD40DF815A7BB, BEFB0C0C19424156, EF161BAA3C9EB0E2, A49D34EC4D431153);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_METHODDESCRIPTOR_GET_NAME_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MethodDescriptorProto* get_Proto()
		{
			return ((::Google::Protobuf::Reflection::MethodDescriptorProto*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_METHODDESCRIPTOR_GET_PROTO_OFFSET))(this);
		}

		::System::Void CrossLink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_METHODDESCRIPTOR_CROSSLINK_OFFSET))(this);
		}
	};
}
