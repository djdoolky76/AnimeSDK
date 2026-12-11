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

#define PROTO_FRIENDRECOMMENDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7049830)
#define PROTO_FRIENDRECOMMENDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x704A020)
#define PROTO_FRIENDRECOMMENDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7049A90)
#define PROTO_FRIENDRECOMMENDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7049B20)
#define PROTO_FRIENDRECOMMENDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x704A030)
#define PROTO_FRIENDRECOMMENDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7049A00)
#define PROTO_FRIENDRECOMMENDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7049890)
#define PROTO_FRIENDRECOMMENDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7049D70)
#define PROTO_FRIENDRECOMMENDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7049E90)
#define PROTO_FRIENDRECOMMENDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7049F40)
#define PROTO_FRIENDRECOMMENDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70498A0)
#define PROTO_FRIENDRECOMMENDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7049C20)
#define PROTO_FRIENDRECOMMENDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7049840)
#define PROTO_FRIENDRECOMMENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7049ED0)
#define PROTO_FRIENDRECOMMENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7049820)
#define PROTO_FRIENDRECOMMENDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7049D30)
#define PROTO_FRIENDRECOMMENDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70497F0)
#define PROTO_FRIENDRECOMMENDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x70499D0)
#define PROTO_FRIENDRECOMMENDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7049F50)
#define PROTO_FRIENDRECOMMENDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7049F20)
#define PROTO_FRIENDRECOMMENDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7049D10)

namespace Proto
{
	inline static constexpr unsigned int FriendRecommendReq_TypeDefinitionIndex = 35505;

	class FriendRecommendReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendRecommendReq_TypeDefinitionIndex)->GetStaticField(0x1C0A0, 2);
		}

		::System::Void _ctor(::Proto::FriendRecommendReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRecommendReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendRecommendReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendRecommendReq*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::FriendRecommendReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendRecommendReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FriendRecommendReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRecommendReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FriendRecommendReq* Clone()
		{
			return ((::Proto::FriendRecommendReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::FriendRecommendReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRecommendReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::FriendRecommendReq* CreateInstance()
		{
			return ((::Proto::FriendRecommendReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::FriendRecommendReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRecommendReq*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRECOMMENDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
