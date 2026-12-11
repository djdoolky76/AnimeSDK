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

#define PROTO_SECRETSANTASUBMITGIFTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8228F90)
#define PROTO_SECRETSANTASUBMITGIFTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8228950)
#define PROTO_SECRETSANTASUBMITGIFTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8228FD0)
#define PROTO_SECRETSANTASUBMITGIFTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8228340)
#define PROTO_SECRETSANTASUBMITGIFTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82290A0)
#define PROTO_SECRETSANTASUBMITGIFTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8228870)
#define PROTO_SECRETSANTASUBMITGIFTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8228AE0)
#define PROTO_SECRETSANTASUBMITGIFTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8228710)
#define PROTO_SECRETSANTASUBMITGIFTREQ_GET_ISANONYMOUS_OFFSET UNITYSDK_OFFSET(0x8228B10)
#define PROTO_SECRETSANTASUBMITGIFTREQ_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x82281E0)
#define PROTO_SECRETSANTASUBMITGIFTREQ_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x8228EB0)
#define PROTO_SECRETSANTASUBMITGIFTREQ_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x82281D0)
#define PROTO_SECRETSANTASUBMITGIFTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8228830)
#define PROTO_SECRETSANTASUBMITGIFTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8228E60)
#define PROTO_SECRETSANTASUBMITGIFTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8228590)
#define PROTO_SECRETSANTASUBMITGIFTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82283F0)
#define PROTO_SECRETSANTASUBMITGIFTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82286C0)
#define PROTO_SECRETSANTASUBMITGIFTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82281F0)
#define PROTO_SECRETSANTASUBMITGIFTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8228B30)
#define PROTO_SECRETSANTASUBMITGIFTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8228E20)
#define PROTO_SECRETSANTASUBMITGIFTREQ_SET_ISANONYMOUS_OFFSET UNITYSDK_OFFSET(0x8228B20)
#define PROTO_SECRETSANTASUBMITGIFTREQ_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x8229150)
#define PROTO_SECRETSANTASUBMITGIFTREQ_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x8228940)
#define PROTO_SECRETSANTASUBMITGIFTREQ_SET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x82282F0)
#define PROTO_SECRETSANTASUBMITGIFTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8229070)
#define PROTO_SECRETSANTASUBMITGIFTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x8228FA0)
#define PROTO_SECRETSANTASUBMITGIFTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8228EC0)
#define PROTO_SECRETSANTASUBMITGIFTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8228AF0)
#define PROTO_SECRETSANTASUBMITGIFTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8228520)

namespace Proto
{
	inline static constexpr unsigned int SecretSantaSubmitGiftReq_TypeDefinitionIndex = 28369;

	class SecretSantaSubmitGiftReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SecretSantaSubmitGiftReq_TypeDefinitionIndex)->GetStaticField(0x1F728, 2);
		}
		::System::String* message_; // 0x20
		::System::UInt64 itemGuid_; // 0x28
		::System::UInt32 itemId_; // 0x30
		::System::Boolean isAnonymous_; // 0x34

		::System::Void _ctor(::Proto::SecretSantaSubmitGiftReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaSubmitGiftReq*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ__CTOR_1_OFFSET))(this);
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_GET_MESSAGE_OFFSET))(this);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SecretSantaSubmitGiftReq* Clone()
		{
			return ((::Proto::SecretSantaSubmitGiftReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SecretSantaSubmitGiftReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SecretSantaSubmitGiftReq*&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::SecretSantaSubmitGiftReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaSubmitGiftReq*&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Message(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_SET_MESSAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SecretSantaSubmitGiftReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SecretSantaSubmitGiftReq*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsAnonymous()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_GET_ISANONYMOUS_OFFSET))(this);
		}

		::System::Void set_IsAnonymous(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_SET_ISANONYMOUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SecretSantaSubmitGiftReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaSubmitGiftReq*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_GET_ITEMID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SecretSantaSubmitGiftReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaSubmitGiftReq*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::SecretSantaSubmitGiftReq* CreateInstance()
		{
			return ((::Proto::SecretSantaSubmitGiftReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTREQ_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
