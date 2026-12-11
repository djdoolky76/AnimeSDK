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

#define PROTO_DELETEXHSPOSTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8186B90)
#define PROTO_DELETEXHSPOSTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81869E0)
#define PROTO_DELETEXHSPOSTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x81868F0)
#define PROTO_DELETEXHSPOSTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8186BA0)
#define PROTO_DELETEXHSPOSTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8187050)
#define PROTO_DELETEXHSPOSTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8186840)
#define PROTO_DELETEXHSPOSTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8186830)
#define PROTO_DELETEXHSPOSTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8186710)
#define PROTO_DELETEXHSPOSTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8186B20)
#define PROTO_DELETEXHSPOSTREQ_GET_POSTID_OFFSET UNITYSDK_OFFSET(0x8186F70)
#define PROTO_DELETEXHSPOSTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81865E0)
#define PROTO_DELETEXHSPOSTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81865C0)
#define PROTO_DELETEXHSPOSTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8186CC0)
#define PROTO_DELETEXHSPOSTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8186F20)
#define PROTO_DELETEXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8186980)
#define PROTO_DELETEXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8186E10)
#define PROTO_DELETEXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8187100)
#define PROTO_DELETEXHSPOSTREQ_SET_POSTID_OFFSET UNITYSDK_OFFSET(0x8186DD0)
#define PROTO_DELETEXHSPOSTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8186DE0)
#define PROTO_DELETEXHSPOSTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x8186B60)
#define PROTO_DELETEXHSPOSTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8186F80)
#define PROTO_DELETEXHSPOSTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8186B00)
#define PROTO_DELETEXHSPOSTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8186AB0)

namespace Proto
{
	inline static constexpr unsigned int DeleteXhsPostReq_TypeDefinitionIndex = 27991;

	class DeleteXhsPostReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DeleteXhsPostReq_TypeDefinitionIndex)->GetStaticField(0x20BE0, 2);
		}
		::System::UInt64 postId_; // 0x20

		::System::Void _ctor(::Proto::DeleteXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::DeleteXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::DeleteXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DeleteXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::DeleteXhsPostReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteXhsPostReq*))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::DeleteXhsPostReq* Clone()
		{
			return ((::Proto::DeleteXhsPostReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_PostId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_SET_POSTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::DeleteXhsPostReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DeleteXhsPostReq*&))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_PostId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_GET_POSTID_OFFSET))(this);
		}

		static ::Proto::DeleteXhsPostReq* CreateInstance()
		{
			return ((::Proto::DeleteXhsPostReq*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::DeleteXhsPostReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteXhsPostReq*&))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
