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

#define PROTO_THUMBXHSPOSTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x658F6C0)
#define PROTO_THUMBXHSPOSTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x658EC90)
#define PROTO_THUMBXHSPOSTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x658F110)
#define PROTO_THUMBXHSPOSTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x658F490)
#define PROTO_THUMBXHSPOSTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x658F580)
#define PROTO_THUMBXHSPOSTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x658EF00)
#define PROTO_THUMBXHSPOSTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x658F680)
#define PROTO_THUMBXHSPOSTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x658F370)
#define PROTO_THUMBXHSPOSTREQ_GET_LIKE_OFFSET UNITYSDK_OFFSET(0x658EB50)
#define PROTO_THUMBXHSPOSTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x658F540)
#define PROTO_THUMBXHSPOSTREQ_GET_POSTID_OFFSET UNITYSDK_OFFSET(0x658F320)
#define PROTO_THUMBXHSPOSTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x658F520)
#define PROTO_THUMBXHSPOSTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x658EB60)
#define PROTO_THUMBXHSPOSTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x658EDF0)
#define PROTO_THUMBXHSPOSTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x658F630)
#define PROTO_THUMBXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x658F080)
#define PROTO_THUMBXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x658F1B0)
#define PROTO_THUMBXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x658F330)
#define PROTO_THUMBXHSPOSTREQ_SET_LIKE_OFFSET UNITYSDK_OFFSET(0x658F1A0)
#define PROTO_THUMBXHSPOSTREQ_SET_POSTID_OFFSET UNITYSDK_OFFSET(0x658F100)
#define PROTO_THUMBXHSPOSTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x658F6D0)
#define PROTO_THUMBXHSPOSTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x658F690)
#define PROTO_THUMBXHSPOSTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x658EFB0)
#define PROTO_THUMBXHSPOSTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x658EDD0)
#define PROTO_THUMBXHSPOSTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x658ED80)

namespace Proto
{
	inline static constexpr unsigned int ThumbXhsPostReq_TypeDefinitionIndex = 30366;

	class ThumbXhsPostReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ThumbXhsPostReq_TypeDefinitionIndex)->GetStaticField(0x15828, 2);
		}
		::System::Boolean like_; // 0x20
		::System::Byte _padding0[0x7];
		::System::UInt64 postId_; // 0x28

		::System::Void _ctor(::Proto::ThumbXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThumbXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ__CTOR_1_OFFSET))(this);
		}

		::System::Boolean get_Like()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_GET_LIKE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ThumbXhsPostReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThumbXhsPostReq*&))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PostId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_SET_POSTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Like(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_SET_LIKE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_PostId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_GET_POSTID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ThumbXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThumbXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ThumbXhsPostReq* Clone()
		{
			return ((::Proto::ThumbXhsPostReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ThumbXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThumbXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::ThumbXhsPostReq* CreateInstance()
		{
			return ((::Proto::ThumbXhsPostReq*(*)())((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ThumbXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ThumbXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ThumbXhsPostReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ThumbXhsPostReq*&))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THUMBXHSPOSTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
