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

#define PROTO_SELFSTARMESSAGEPUBLISHREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8177BA0)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8177890)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8177BB0)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8177580)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8177480)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8177A40)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8177C80)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x8177C40)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8177260)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8177B30)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8177A10)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81778E0)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81776B0)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8177530)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8177140)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8177380)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8177AF0)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x81770F0)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8177C50)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x8177B70)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x81777C0)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8177240)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x81771F0)

namespace Proto
{
	inline static constexpr unsigned int SelfStarMessagePublishReq_TypeDefinitionIndex = 27958;

	class SelfStarMessagePublishReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SelfStarMessagePublishReq_TypeDefinitionIndex)->GetStaticField(0x1E150, 2);
		}
		::System::String* content_; // 0x20

		::System::Void _ctor(::Proto::SelfStarMessagePublishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfStarMessagePublishReq*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ__CCTOR_OFFSET))();
		}

		::System::Void set_Content(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SelfStarMessagePublishReq* CreateInstance()
		{
			return ((::Proto::SelfStarMessagePublishReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SelfStarMessagePublishReq* Clone()
		{
			return ((::Proto::SelfStarMessagePublishReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SelfStarMessagePublishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfStarMessagePublishReq*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SelfStarMessagePublishReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfStarMessagePublishReq*&))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::SelfStarMessagePublishReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SelfStarMessagePublishReq*&))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_GET_CONTENT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SelfStarMessagePublishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfStarMessagePublishReq*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SelfStarMessagePublishReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SelfStarMessagePublishReq*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
