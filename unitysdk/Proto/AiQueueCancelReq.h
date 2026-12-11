#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AiQueueGameplayType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_AIQUEUECANCELREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FE6850)
#define PROTO_AIQUEUECANCELREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FE6A30)
#define PROTO_AIQUEUECANCELREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FE6C70)
#define PROTO_AIQUEUECANCELREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6FE64B0)
#define PROTO_AIQUEUECANCELREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FE6AC0)
#define PROTO_AIQUEUECANCELREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FE6BD0)
#define PROTO_AIQUEUECANCELREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FE6A20)
#define PROTO_AIQUEUECANCELREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FE6710)
#define PROTO_AIQUEUECANCELREQ_GET_GAMEPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x6FE6E40)
#define PROTO_AIQUEUECANCELREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FE6B90)
#define PROTO_AIQUEUECANCELREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FE6E30)
#define PROTO_AIQUEUECANCELREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FE6860)
#define PROTO_AIQUEUECANCELREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FE65D0)
#define PROTO_AIQUEUECANCELREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FE6990)
#define PROTO_AIQUEUECANCELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FE6D00)
#define PROTO_AIQUEUECANCELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FE6E50)
#define PROTO_AIQUEUECANCELREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FE69E0)
#define PROTO_AIQUEUECANCELREQ_SET_GAMEPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x6FE6F10)
#define PROTO_AIQUEUECANCELREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FE6F20)
#define PROTO_AIQUEUECANCELREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FE6820)
#define PROTO_AIQUEUECANCELREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FE6D60)
#define PROTO_AIQUEUECANCELREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FE66D0)
#define PROTO_AIQUEUECANCELREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6FE6B70)

namespace Proto
{
	inline static constexpr unsigned int AiQueueCancelReq_TypeDefinitionIndex = 35271;

	class AiQueueCancelReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AiQueueCancelReq_TypeDefinitionIndex)->GetStaticField(0x1BA30, 2);
		}
		::Proto::AiQueueGameplayType gameplayType_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::AiQueueCancelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueCancelReq*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AiQueueCancelReq* Clone()
		{
			return ((::Proto::AiQueueCancelReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::AiQueueCancelReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AiQueueCancelReq*&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AiQueueCancelReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AiQueueCancelReq*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::AiQueueCancelReq* CreateInstance()
		{
			return ((::Proto::AiQueueCancelReq*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::AiQueueCancelReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueCancelReq*&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::AiQueueCancelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueCancelReq*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::AiQueueCancelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueCancelReq*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AiQueueGameplayType get_GameplayType()
		{
			return ((::Proto::AiQueueGameplayType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_GET_GAMEPLAYTYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_GameplayType(::Proto::AiQueueGameplayType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueGameplayType))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_SET_GAMEPLAYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELREQ_TOSTRING_OFFSET))(this);
		}
	};
}
