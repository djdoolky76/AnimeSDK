#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/DataFormat.h"
#include "unitysdk/ProtoBuf/MemberSerializationOptions.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Reflection { class MemberInfo; }

#define PROTOBUF_PROTOMEMBERATTRIBUTE_COMPARETO_1_OFFSET UNITYSDK_OFFSET(0x7F56560)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x7F56360)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_GET_ASREFERENCEHASVALUE_OFFSET UNITYSDK_OFFSET(0x7F56840)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_GET_ASREFERENCE_OFFSET UNITYSDK_OFFSET(0x7F56900)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_GET_DATAFORMAT_OFFSET UNITYSDK_OFFSET(0x7F56690)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_GET_DYNAMICTYPE_OFFSET UNITYSDK_OFFSET(0x7F567D0)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_GET_ISPACKED_OFFSET UNITYSDK_OFFSET(0x7F56750)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_GET_ISREQUIRED_OFFSET UNITYSDK_OFFSET(0x7F56340)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7F566A0)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x7F567F0)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_GET_OVERWRITELIST_OFFSET UNITYSDK_OFFSET(0x7F567E0)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_GET_TAG_OFFSET UNITYSDK_OFFSET(0x7F56810)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_REBASE_OFFSET UNITYSDK_OFFSET(0x7F56860)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_SET_ASREFERENCEHASVALUE_OFFSET UNITYSDK_OFFSET(0x7F56700)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_SET_ASREFERENCE_OFFSET UNITYSDK_OFFSET(0x7F567B0)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_SET_DATAFORMAT_OFFSET UNITYSDK_OFFSET(0x7F56730)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_SET_DYNAMICTYPE_OFFSET UNITYSDK_OFFSET(0x7F56350)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_SET_ISPACKED_OFFSET UNITYSDK_OFFSET(0x7F56850)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_SET_ISREQUIRED_OFFSET UNITYSDK_OFFSET(0x7F56720)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x7F56740)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_SET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x7F56800)
#define PROTOBUF_PROTOMEMBERATTRIBUTE_SET_OVERWRITELIST_OFFSET UNITYSDK_OFFSET(0x7F56820)
#define PROTOBUF_PROTOMEMBERATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F56760)
#define PROTOBUF_PROTOMEMBERATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x7F566B0)

namespace ProtoBuf
{
	inline static constexpr unsigned int ProtoMemberAttribute_TypeDefinitionIndex = 39902;

	class ProtoMemberAttribute : public ::System::Attribute
	{
	public:
		::System::String* name; // 0x10
		::System::Reflection::MemberInfo* Member; // 0x18
		::System::Reflection::MemberInfo* BackingMember; // 0x20
		::ProtoBuf::DataFormat dataFormat; // 0x28
		::System::Int32 tag; // 0x2C
		::ProtoBuf::MemberSerializationOptions options; // 0x30
		::System::Boolean TagIsPinned; // 0x34

		::System::Void _ctor(::System::Int32 AF861BD530DB4C30, ::System::Boolean A5234EC1642F4A0A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE__CTOR_OFFSET))(this, AF861BD530DB4C30, A5234EC1642F4A0A);
		}

		::System::Void _ctor_1(::System::Int32 AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE__CTOR_1_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean get_IsRequired()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_GET_ISREQUIRED_OFFSET))(this);
		}

		::System::Void set_DynamicType(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_SET_DYNAMICTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CompareTo(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::ProtoBuf::DataFormat get_DataFormat()
		{
			return ((::ProtoBuf::DataFormat(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_GET_DATAFORMAT_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_GET_NAME_OFFSET))(this);
		}

		::System::Void set_AsReferenceHasValue(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_SET_ASREFERENCEHASVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsRequired(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_SET_ISREQUIRED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DataFormat(::ProtoBuf::DataFormat E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::DataFormat))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_SET_DATAFORMAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsPacked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_GET_ISPACKED_OFFSET))(this);
		}

		::System::Int32 CompareTo_1(::ProtoBuf::ProtoMemberAttribute* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::ProtoBuf::ProtoMemberAttribute*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_COMPARETO_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_AsReference(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_SET_ASREFERENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_DynamicType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_GET_DYNAMICTYPE_OFFSET))(this);
		}

		::System::Boolean get_OverwriteList()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_GET_OVERWRITELIST_OFFSET))(this);
		}

		::ProtoBuf::MemberSerializationOptions get_Options()
		{
			return ((::ProtoBuf::MemberSerializationOptions(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_GET_OPTIONS_OFFSET))(this);
		}

		::System::Void set_Options(::ProtoBuf::MemberSerializationOptions E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::MemberSerializationOptions))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_SET_OPTIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Tag()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_GET_TAG_OFFSET))(this);
		}

		::System::Void set_OverwriteList(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_SET_OVERWRITELIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_AsReferenceHasValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_GET_ASREFERENCEHASVALUE_OFFSET))(this);
		}

		::System::Void set_IsPacked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_SET_ISPACKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Rebase(::System::Int32 AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_REBASE_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean get_AsReference()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMEMBERATTRIBUTE_GET_ASREFERENCE_OFFSET))(this);
		}
	};
}
