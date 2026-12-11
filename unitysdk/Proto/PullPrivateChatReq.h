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

#define PROTO_PULLPRIVATECHATREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65343E0)
#define PROTO_PULLPRIVATECHATREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6534050)
#define PROTO_PULLPRIVATECHATREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x65342D0)
#define PROTO_PULLPRIVATECHATREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6534A40)
#define PROTO_PULLPRIVATECHATREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6534C60)
#define PROTO_PULLPRIVATECHATREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6534220)
#define PROTO_PULLPRIVATECHATREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6534E30)
#define PROTO_PULLPRIVATECHATREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65346E0)
#define PROTO_PULLPRIVATECHATREQ_GET_FROMSEQUENCE_OFFSET UNITYSDK_OFFSET(0x65343A0)
#define PROTO_PULLPRIVATECHATREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65349D0)
#define PROTO_PULLPRIVATECHATREQ_GET_PULLNUM_OFFSET UNITYSDK_OFFSET(0x6534690)
#define PROTO_PULLPRIVATECHATREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6534A20)
#define PROTO_PULLPRIVATECHATREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6534800)
#define PROTO_PULLPRIVATECHATREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6534370)
#define PROTO_PULLPRIVATECHATREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6534AD0)
#define PROTO_PULLPRIVATECHATREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6534D10)
#define PROTO_PULLPRIVATECHATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6534930)
#define PROTO_PULLPRIVATECHATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6534410)
#define PROTO_PULLPRIVATECHATREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65346A0)
#define PROTO_PULLPRIVATECHATREQ_SET_FROMSEQUENCE_OFFSET UNITYSDK_OFFSET(0x6534A30)
#define PROTO_PULLPRIVATECHATREQ_SET_PULLNUM_OFFSET UNITYSDK_OFFSET(0x6534A10)
#define PROTO_PULLPRIVATECHATREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6534360)
#define PROTO_PULLPRIVATECHATREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6534C30)
#define PROTO_PULLPRIVATECHATREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x65343B0)
#define PROTO_PULLPRIVATECHATREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6534D60)
#define PROTO_PULLPRIVATECHATREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6534BE0)
#define PROTO_PULLPRIVATECHATREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x65343F0)

namespace Proto
{
	inline static constexpr unsigned int PullPrivateChatReq_TypeDefinitionIndex = 30127;

	class PullPrivateChatReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PullPrivateChatReq_TypeDefinitionIndex)->GetStaticField(0x15070, 2);
		}
		::System::Int64 fromSequence_; // 0x20
		::System::UInt32 pullNum_; // 0x28
		::System::UInt32 targetUid_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PullPrivateChatReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PullPrivateChatReq*))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PullPrivateChatReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PullPrivateChatReq*))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::PullPrivateChatReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PullPrivateChatReq*))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_FromSequence()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_GET_FROMSEQUENCE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_PullNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_GET_PULLNUM_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_PullNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_SET_PULLNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FromSequence(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_SET_FROMSEQUENCE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PullPrivateChatReq* Clone()
		{
			return ((::Proto::PullPrivateChatReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::PullPrivateChatReq* CreateInstance()
		{
			return ((::Proto::PullPrivateChatReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PullPrivateChatReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PullPrivateChatReq*&))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PullPrivateChatReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PullPrivateChatReq*))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PullPrivateChatReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PullPrivateChatReq*&))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PULLPRIVATECHATREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
