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

#define PROTO_AIQUEUECONFIRMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61F46E0)
#define PROTO_AIQUEUECONFIRMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61F4B10)
#define PROTO_AIQUEUECONFIRMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x61F4BA0)
#define PROTO_AIQUEUECONFIRMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x61F47E0)
#define PROTO_AIQUEUECONFIRMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61F4730)
#define PROTO_AIQUEUECONFIRMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61F4A70)
#define PROTO_AIQUEUECONFIRMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x61F4E60)
#define PROTO_AIQUEUECONFIRMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61F4520)
#define PROTO_AIQUEUECONFIRMREQ_GET_GAMEPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x61F4E40)
#define PROTO_AIQUEUECONFIRMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61F4E00)
#define PROTO_AIQUEUECONFIRMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61F4E70)
#define PROTO_AIQUEUECONFIRMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61F4E50)
#define PROTO_AIQUEUECONFIRMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61F4900)
#define PROTO_AIQUEUECONFIRMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61F4640)
#define PROTO_AIQUEUECONFIRMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61F4A00)
#define PROTO_AIQUEUECONFIRMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61F4C30)
#define PROTO_AIQUEUECONFIRMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61F4DC0)
#define PROTO_AIQUEUECONFIRMREQ_SET_GAMEPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x61F4A60)
#define PROTO_AIQUEUECONFIRMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61F44F0)
#define PROTO_AIQUEUECONFIRMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x61F46B0)
#define PROTO_AIQUEUECONFIRMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x61F4CF0)
#define PROTO_AIQUEUECONFIRMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61F46F0)
#define PROTO_AIQUEUECONFIRMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x61F4690)

namespace Proto
{
	inline static constexpr unsigned int AiQueueConfirmReq_TypeDefinitionIndex = 26020;

	class AiQueueConfirmReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AiQueueConfirmReq_TypeDefinitionIndex)->GetStaticField(0x11CF0, 2);
		}
		::Proto::AiQueueGameplayType gameplayType_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AiQueueConfirmReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueConfirmReq*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::AiQueueConfirmReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AiQueueConfirmReq*&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::AiQueueConfirmReq* CreateInstance()
		{
			return ((::Proto::AiQueueConfirmReq*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::AiQueueConfirmReq* Clone()
		{
			return ((::Proto::AiQueueConfirmReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_GameplayType(::Proto::AiQueueGameplayType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueGameplayType))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_SET_GAMEPLAYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::AiQueueConfirmReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueConfirmReq*&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AiQueueConfirmReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueConfirmReq*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_GET_PARSER_OFFSET))();
		}

		::Proto::AiQueueGameplayType get_GameplayType()
		{
			return ((::Proto::AiQueueGameplayType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_GET_GAMEPLAYTYPE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::AiQueueConfirmReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueConfirmReq*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::AiQueueConfirmReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AiQueueConfirmReq*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECONFIRMREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
