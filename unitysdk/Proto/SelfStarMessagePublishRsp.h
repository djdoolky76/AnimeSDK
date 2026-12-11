#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SelfStarMessagePublishReq; }
namespace System { class String; }

#define PROTO_SELFSTARMESSAGEPUBLISHRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x818D360)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x818DFA0)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x818DAE0)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x818D4C0)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x818DC30)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x818D970)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x818DE40)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x818DD20)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x818D480)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x818DD10)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x818DF20)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x818D740)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x818D610)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x818D550)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x818D310)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x818D370)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x818D7F0)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x818DF60)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x818DC20)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x818D470)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x818DF30)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x818DCE0)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x818DE50)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x818D5C0)
#define PROTO_SELFSTARMESSAGEPUBLISHRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x818D450)

namespace Proto
{
	inline static constexpr unsigned int SelfStarMessagePublishRsp_TypeDefinitionIndex = 28012;

	class SelfStarMessagePublishRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SelfStarMessagePublishRsp_TypeDefinitionIndex)->GetStaticField(0x1E158, 2);
		}
		::Proto::SelfStarMessagePublishReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SelfStarMessagePublishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfStarMessagePublishRsp*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SelfStarMessagePublishRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SelfStarMessagePublishRsp*&))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_GET_PARSER_OFFSET))();
		}

		::Proto::SelfStarMessagePublishRsp* Clone()
		{
			return ((::Proto::SelfStarMessagePublishRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SelfStarMessagePublishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfStarMessagePublishRsp*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SelfStarMessagePublishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfStarMessagePublishRsp*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::SelfStarMessagePublishReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfStarMessagePublishReq*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SelfStarMessagePublishRsp* CreateInstance()
		{
			return ((::Proto::SelfStarMessagePublishRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SelfStarMessagePublishReq* get_Req()
		{
			return ((::Proto::SelfStarMessagePublishReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_GET_REQ_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SelfStarMessagePublishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SelfStarMessagePublishRsp*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SelfStarMessagePublishRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfStarMessagePublishRsp*&))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
