#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_STRINGPAIR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E89D40)
#define PROTO_STRINGPAIR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E89C10)
#define PROTO_STRINGPAIR_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E899D0)
#define PROTO_STRINGPAIR_CLONE_OFFSET UNITYSDK_OFFSET(0x6E89D50)
#define PROTO_STRINGPAIR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E89810)
#define PROTO_STRINGPAIR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E89470)
#define PROTO_STRINGPAIR_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E897A0)
#define PROTO_STRINGPAIR_GET_ARG_OFFSET UNITYSDK_OFFSET(0x6E898E0)
#define PROTO_STRINGPAIR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E89560)
#define PROTO_STRINGPAIR_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6E89ED0)
#define PROTO_STRINGPAIR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E892B0)
#define PROTO_STRINGPAIR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E898F0)
#define PROTO_STRINGPAIR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E89670)
#define PROTO_STRINGPAIR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E89360)
#define PROTO_STRINGPAIR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E892E0)
#define PROTO_STRINGPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E89DD0)
#define PROTO_STRINGPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E89A70)
#define PROTO_STRINGPAIR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E89530)
#define PROTO_STRINGPAIR_SET_ARG_OFFSET UNITYSDK_OFFSET(0x6E89980)
#define PROTO_STRINGPAIR_SET_NAME_OFFSET UNITYSDK_OFFSET(0x6E89930)
#define PROTO_STRINGPAIR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E898B0)
#define PROTO_STRINGPAIR_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E89EE0)
#define PROTO_STRINGPAIR__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E89CA0)
#define PROTO_STRINGPAIR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E897B0)
#define PROTO_STRINGPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0x6E89330)

namespace Proto
{
	inline static constexpr unsigned int StringPair_TypeDefinitionIndex = 34942;

	class StringPair : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StringPair_TypeDefinitionIndex)->GetStaticField(0x1AF90, 2);
		}
		::System::String* name_; // 0x20
		::System::String* arg_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StringPair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StringPair*))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::StringPair*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StringPair*&))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::StringPair*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StringPair*&))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::StringPair* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StringPair*))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StringPair* CreateInstance()
		{
			return ((::Proto::StringPair*(*)())((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_TOSTRING_OFFSET))(this);
		}

		::System::String* get_Arg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_GET_ARG_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StringPair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StringPair*))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Arg(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_SET_ARG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StringPair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StringPair*))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StringPair* Clone()
		{
			return ((::Proto::StringPair*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_GET_NAME_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STRINGPAIR_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
