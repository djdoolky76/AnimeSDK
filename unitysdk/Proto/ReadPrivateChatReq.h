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

#define PROTO_READPRIVATECHATREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x698DFE0)
#define PROTO_READPRIVATECHATREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x698DB50)
#define PROTO_READPRIVATECHATREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x698DF10)
#define PROTO_READPRIVATECHATREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x698D7F0)
#define PROTO_READPRIVATECHATREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x698D9E0)
#define PROTO_READPRIVATECHATREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x698DE50)
#define PROTO_READPRIVATECHATREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x698DF00)
#define PROTO_READPRIVATECHATREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x698E1D0)
#define PROTO_READPRIVATECHATREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x698DB00)
#define PROTO_READPRIVATECHATREQ_GET_READSEQUENCE_OFFSET UNITYSDK_OFFSET(0x698E070)
#define PROTO_READPRIVATECHATREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x698DB40)
#define PROTO_READPRIVATECHATREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x698E430)
#define PROTO_READPRIVATECHATREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x698E2F0)
#define PROTO_READPRIVATECHATREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x698D880)
#define PROTO_READPRIVATECHATREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x698DA90)
#define PROTO_READPRIVATECHATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x698DFF0)
#define PROTO_READPRIVATECHATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x698DCA0)
#define PROTO_READPRIVATECHATREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x698E190)
#define PROTO_READPRIVATECHATREQ_SET_READSEQUENCE_OFFSET UNITYSDK_OFFSET(0x698E420)
#define PROTO_READPRIVATECHATREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x698E080)
#define PROTO_READPRIVATECHATREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x698E160)
#define PROTO_READPRIVATECHATREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x698DFB0)
#define PROTO_READPRIVATECHATREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x698E090)
#define PROTO_READPRIVATECHATREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x698DAE0)
#define PROTO_READPRIVATECHATREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x698D990)

namespace Proto
{
	inline static constexpr unsigned int ReadPrivateChatReq_TypeDefinitionIndex = 32482;

	class ReadPrivateChatReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReadPrivateChatReq_TypeDefinitionIndex)->GetStaticField(0x17140, 2);
		}
		::System::UInt32 targetUid_; // 0x20
		::System::Byte _padding0[0x4];
		::System::Int64 readSequence_; // 0x28

		::System::Void _ctor(::Proto::ReadPrivateChatReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReadPrivateChatReq*))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ__CTOR_1_OFFSET))(this);
		}

		::Proto::ReadPrivateChatReq* Clone()
		{
			return ((::Proto::ReadPrivateChatReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::ReadPrivateChatReq* CreateInstance()
		{
			return ((::Proto::ReadPrivateChatReq*(*)())((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ReadPrivateChatReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReadPrivateChatReq*&))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::ReadPrivateChatReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReadPrivateChatReq*))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ReadPrivateChatReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReadPrivateChatReq*))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int64 get_ReadSequence()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_GET_READSEQUENCE_OFFSET))(this);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ReadPrivateChatReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReadPrivateChatReq*&))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ReadSequence(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_SET_READSEQUENCE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::ReadPrivateChatReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReadPrivateChatReq*))((::PBYTE)hIl2Cpp + PROTO_READPRIVATECHATREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
