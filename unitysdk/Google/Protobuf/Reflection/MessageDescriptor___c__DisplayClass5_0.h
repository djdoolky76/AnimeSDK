#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Reflection { class DescriptorProto; }
namespace Google::Protobuf::Reflection { class EnumDescriptor; }
namespace Google::Protobuf::Reflection { class EnumDescriptorProto; }
namespace Google::Protobuf::Reflection { class FieldDescriptor; }
namespace Google::Protobuf::Reflection { class FieldDescriptorProto; }
namespace Google::Protobuf::Reflection { class FileDescriptor; }
namespace Google::Protobuf::Reflection { class GeneratedClrTypeInfo; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Google::Protobuf::Reflection { class OneofDescriptor; }
namespace Google::Protobuf::Reflection { class OneofDescriptorProto; }

#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13C6F390)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR___C__DISPLAYCLASS5_0___CTOR_B__0_OFFSET UNITYSDK_OFFSET(0x13C6F600)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR___C__DISPLAYCLASS5_0___CTOR_B__1_OFFSET UNITYSDK_OFFSET(0x13C6F820)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR___C__DISPLAYCLASS5_0___CTOR_B__2_OFFSET UNITYSDK_OFFSET(0x13C6F8B0)
#define GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR___C__DISPLAYCLASS5_0___CTOR_B__3_OFFSET UNITYSDK_OFFSET(0x13C6F940)

namespace Google::Protobuf::Reflection
{
	inline static constexpr unsigned int MessageDescriptor___c__DisplayClass5_0_TypeDefinitionIndex = 56110;

	class MessageDescriptor___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::Google::Protobuf::Reflection::MessageDescriptor* __4__this; // 0x10
		::Google::Protobuf::Reflection::FileDescriptor* file; // 0x18
		::Google::Protobuf::Reflection::GeneratedClrTypeInfo* generatedCodeInfo; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::OneofDescriptor* __ctor_b__0(::Google::Protobuf::Reflection::OneofDescriptorProto* B6E6A82E3A765DE3, ::System::Int32 A49D34EC4D431153)
		{
			return ((::Google::Protobuf::Reflection::OneofDescriptor*(*)(::PVOID, ::Google::Protobuf::Reflection::OneofDescriptorProto*, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR___C__DISPLAYCLASS5_0___CTOR_B__0_OFFSET))(this, B6E6A82E3A765DE3, A49D34EC4D431153);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* __ctor_b__1(::Google::Protobuf::Reflection::DescriptorProto* F001312809ED3B48, ::System::Int32 A49D34EC4D431153)
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID, ::Google::Protobuf::Reflection::DescriptorProto*, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR___C__DISPLAYCLASS5_0___CTOR_B__1_OFFSET))(this, F001312809ED3B48, A49D34EC4D431153);
		}

		::Google::Protobuf::Reflection::EnumDescriptor* __ctor_b__2(::Google::Protobuf::Reflection::EnumDescriptorProto* F001312809ED3B48, ::System::Int32 A49D34EC4D431153)
		{
			return ((::Google::Protobuf::Reflection::EnumDescriptor*(*)(::PVOID, ::Google::Protobuf::Reflection::EnumDescriptorProto*, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR___C__DISPLAYCLASS5_0___CTOR_B__2_OFFSET))(this, F001312809ED3B48, A49D34EC4D431153);
		}

		::Google::Protobuf::Reflection::FieldDescriptor* __ctor_b__3(::Google::Protobuf::Reflection::FieldDescriptorProto* AFE21B5EA2CE9E97, ::System::Int32 A49D34EC4D431153)
		{
			return ((::Google::Protobuf::Reflection::FieldDescriptor*(*)(::PVOID, ::Google::Protobuf::Reflection::FieldDescriptorProto*, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_MESSAGEDESCRIPTOR___C__DISPLAYCLASS5_0___CTOR_B__3_OFFSET))(this, AFE21B5EA2CE9E97, A49D34EC4D431153);
		}
	};
}
