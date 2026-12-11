#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/Protobuf/Reflection/DescriptorBase.h"

namespace Google::Protobuf::Reflection { class FieldDescriptor; }
namespace Google::Protobuf::Reflection { class FileDescriptor; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Google::Protobuf::Reflection { class OneofAccessor; }
namespace Google::Protobuf::Reflection { class OneofDescriptorProto; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CREATEACCESSOR_OFFSET UNITYSDK_OFFSET(0x13C9CA20)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CROSSLINK_OFFSET UNITYSDK_OFFSET(0x13C6EAF0)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_ACCESSOR_OFFSET UNITYSDK_OFFSET(0x13C9CA10)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_CONTAININGTYPE_OFFSET UNITYSDK_OFFSET(0x13C9CF10)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_FIELDS_OFFSET UNITYSDK_OFFSET(0x13C9CA00)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_ISSYNTHETIC_OFFSET UNITYSDK_OFFSET(0x13C9CEB0)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x13C9CEC0)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_PROTO_OFFSET UNITYSDK_OFFSET(0x13C9CF20)
#define GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x13C6F690)

namespace Google::Protobuf::Reflection
{
	inline static constexpr unsigned int OneofDescriptor_TypeDefinitionIndex = 56196;

	class OneofDescriptor : public ::Google::Protobuf::Reflection::DescriptorBase
	{
	public:
		::Google::Protobuf::Reflection::OneofAccessor* accessor; // 0x28
		::Google::Protobuf::Reflection::MessageDescriptor* containingType; // 0x30
		::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::FieldDescriptor*>* fields; // 0x38
		::Google::Protobuf::Reflection::OneofDescriptorProto* _Proto_k__BackingField; // 0x40
		::System::Boolean _IsSynthetic_k__BackingField; // 0x48

		::System::Void _ctor(::Google::Protobuf::Reflection::OneofDescriptorProto* F69AD40DF815A7BB, ::Google::Protobuf::Reflection::FileDescriptor* BEFB0C0C19424156, ::Google::Protobuf::Reflection::MessageDescriptor* EF161BAA3C9EB0E2, ::System::Int32 A49D34EC4D431153, ::System::String* E630BA9E88D663A2)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Reflection::OneofDescriptorProto*, ::Google::Protobuf::Reflection::FileDescriptor*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR__CTOR_OFFSET))(this, F69AD40DF815A7BB, BEFB0C0C19424156, EF161BAA3C9EB0E2, A49D34EC4D431153, E630BA9E88D663A2);
		}

		::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::FieldDescriptor*>* get_Fields()
		{
			return ((::System::Collections::Generic::IList_1<::Google::Protobuf::Reflection::FieldDescriptor*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_FIELDS_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::OneofAccessor* get_Accessor()
		{
			return ((::Google::Protobuf::Reflection::OneofAccessor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_ACCESSOR_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::OneofAccessor* CreateAccessor(::System::String* E630BA9E88D663A2)
		{
			return ((::Google::Protobuf::Reflection::OneofAccessor*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CREATEACCESSOR_OFFSET))(this, E630BA9E88D663A2);
		}

		::System::Void CrossLink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_CROSSLINK_OFFSET))(this);
		}

		::System::Boolean get_IsSynthetic()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_ISSYNTHETIC_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_NAME_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* get_ContainingType()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_CONTAININGTYPE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::OneofDescriptorProto* get_Proto()
		{
			return ((::Google::Protobuf::Reflection::OneofDescriptorProto*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_ONEOFDESCRIPTOR_GET_PROTO_OFFSET))(this);
		}
	};
}
