#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/Protobuf/Reflection/DescriptorBase.h"
#include "unitysdk/Google/Protobuf/Reflection/FieldDescriptorProto_Types_Type.h"
#include "unitysdk/Google/Protobuf/Reflection/FieldType.h"

namespace Google::Protobuf { class Extension; }
namespace Google::Protobuf::Reflection { class EnumDescriptor; }
namespace Google::Protobuf::Reflection { class FieldDescriptorProto; }
namespace Google::Protobuf::Reflection { class FileDescriptor; }
namespace Google::Protobuf::Reflection { class IFieldAccessor; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Google::Protobuf::Reflection { class OneofDescriptor; }
namespace System { class String; }

#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_COMPARETO_OFFSET UNITYSDK_OFFSET(0x13C72D80)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CREATEACCESSOR_OFFSET UNITYSDK_OFFSET(0x13C72300)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CROSSLINK_OFFSET UNITYSDK_OFFSET(0x13C3DF60)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GETFIELDTYPEFROMPROTOTYPE_OFFSET UNITYSDK_OFFSET(0x13C72A30)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ACCESSOR_OFFSET UNITYSDK_OFFSET(0x13C72A10)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_CONTAININGONEOF_OFFSET UNITYSDK_OFFSET(0x13C72C00)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_CONTAININGTYPE_OFFSET UNITYSDK_OFFSET(0x13C72BD0)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ENUMTYPE_OFFSET UNITYSDK_OFFSET(0x13C72690)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_EXTENDEETYPE_OFFSET UNITYSDK_OFFSET(0x13C3E350)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_EXTENSION_OFFSET UNITYSDK_OFFSET(0x13C72C10)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_FIELDNUMBER_OFFSET UNITYSDK_OFFSET(0x13C3E860)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_FIELDTYPE_OFFSET UNITYSDK_OFFSET(0x13C72BE0)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_HASPRESENCE_OFFSET UNITYSDK_OFFSET(0x13C72C20)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ISMAP_OFFSET UNITYSDK_OFFSET(0x13C72570)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ISREPEATED_OFFSET UNITYSDK_OFFSET(0x13C5C8B0)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_JSONNAME_OFFSET UNITYSDK_OFFSET(0x13C72A20)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_MESSAGETYPE_OFFSET UNITYSDK_OFFSET(0x13C5C900)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x13C72650)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_PROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x13C72640)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_PROTO_OFFSET UNITYSDK_OFFSET(0x13C72BF0)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_REALCONTAININGONEOF_OFFSET UNITYSDK_OFFSET(0x13C5F060)
#define GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x13C3E960)

namespace Google::Protobuf::Reflection
{
	inline static constexpr unsigned int FieldDescriptor_TypeDefinitionIndex = 56124;

	class FieldDescriptor : public ::Google::Protobuf::Reflection::DescriptorBase
	{
	public:
		::Google::Protobuf::Reflection::MessageDescriptor* messageType; // 0x28
		::Google::Protobuf::Reflection::FieldDescriptorProto* _Proto_k__BackingField; // 0x30
		::Google::Protobuf::Reflection::OneofDescriptor* _ContainingOneof_k__BackingField; // 0x38
		::System::String* _PropertyName_k__BackingField; // 0x40
		::System::String* _JsonName_k__BackingField; // 0x48
		::Google::Protobuf::Extension* _Extension_k__BackingField; // 0x50
		::Google::Protobuf::Reflection::IFieldAccessor* accessor; // 0x58
		::Google::Protobuf::Reflection::MessageDescriptor* _ContainingType_k__BackingField; // 0x60
		::Google::Protobuf::Reflection::MessageDescriptor* extendeeType; // 0x68
		::Google::Protobuf::Reflection::EnumDescriptor* enumType; // 0x70
		::Google::Protobuf::Reflection::FieldType fieldType; // 0x78

		::System::Void _ctor(::Google::Protobuf::Reflection::FieldDescriptorProto* F69AD40DF815A7BB, ::Google::Protobuf::Reflection::FileDescriptor* BEFB0C0C19424156, ::Google::Protobuf::Reflection::MessageDescriptor* EF161BAA3C9EB0E2, ::System::Int32 A49D34EC4D431153, ::System::String* B2CD6F0768FA5797, ::Google::Protobuf::Extension* A545D80FE659219B)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Reflection::FieldDescriptorProto*, ::Google::Protobuf::Reflection::FileDescriptor*, ::Google::Protobuf::Reflection::MessageDescriptor*, ::System::Int32, ::System::String*, ::Google::Protobuf::Extension*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR__CTOR_OFFSET))(this, F69AD40DF815A7BB, BEFB0C0C19424156, EF161BAA3C9EB0E2, A49D34EC4D431153, B2CD6F0768FA5797, A545D80FE659219B);
		}

		::Google::Protobuf::Reflection::IFieldAccessor* CreateAccessor()
		{
			return ((::Google::Protobuf::Reflection::IFieldAccessor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CREATEACCESSOR_OFFSET))(this);
		}

		::System::String* get_PropertyName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_PROPERTYNAME_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_NAME_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::EnumDescriptor* get_EnumType()
		{
			return ((::Google::Protobuf::Reflection::EnumDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ENUMTYPE_OFFSET))(this);
		}

		::System::Boolean get_IsRepeated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ISREPEATED_OFFSET))(this);
		}

		::System::Void CrossLink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_CROSSLINK_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::IFieldAccessor* get_Accessor()
		{
			return ((::Google::Protobuf::Reflection::IFieldAccessor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ACCESSOR_OFFSET))(this);
		}

		::System::String* get_JsonName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_JSONNAME_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::FieldType GetFieldTypeFromProtoType(::Google::Protobuf::Reflection::FieldDescriptorProto_Types_Type F001312809ED3B48)
		{
			return ((::Google::Protobuf::Reflection::FieldType(*)(::Google::Protobuf::Reflection::FieldDescriptorProto_Types_Type))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GETFIELDTYPEFROMPROTOTYPE_OFFSET))(F001312809ED3B48);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* get_ContainingType()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_CONTAININGTYPE_OFFSET))(this);
		}

		::System::Int32 get_FieldNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_FIELDNUMBER_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::FieldType get_FieldType()
		{
			return ((::Google::Protobuf::Reflection::FieldType(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_FIELDTYPE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::OneofDescriptor* get_RealContainingOneof()
		{
			return ((::Google::Protobuf::Reflection::OneofDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_REALCONTAININGONEOF_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::FieldDescriptorProto* get_Proto()
		{
			return ((::Google::Protobuf::Reflection::FieldDescriptorProto*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_PROTO_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::OneofDescriptor* get_ContainingOneof()
		{
			return ((::Google::Protobuf::Reflection::OneofDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_CONTAININGONEOF_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* get_MessageType()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_MESSAGETYPE_OFFSET))(this);
		}

		::Google::Protobuf::Extension* get_Extension()
		{
			return ((::Google::Protobuf::Extension*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_EXTENSION_OFFSET))(this);
		}

		::System::Boolean get_HasPresence()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_HASPRESENCE_OFFSET))(this);
		}

		::System::Boolean get_IsMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_ISMAP_OFFSET))(this);
		}

		::System::Int32 CompareTo(::Google::Protobuf::Reflection::FieldDescriptor* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::Google::Protobuf::Reflection::FieldDescriptor*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* get_ExtendeeType()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_REFLECTION_FIELDDESCRIPTOR_GET_EXTENDEETYPE_OFFSET))(this);
		}
	};
}
