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

#define PROTO_COOPERATIONCHECKSENDGIFTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8273C80)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8273920)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8273100)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8273CA0)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82732D0)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8273040)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x82733F0)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8272EF0)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x8273190)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8273400)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8273B50)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x82731A0)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8273480)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8273440)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82731B0)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8273380)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8273BB0)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82735C0)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8272EB0)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x8273470)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x82735B0)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x8273C90)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8273010)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8273C50)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8273850)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82733D0)
#define PROTO_COOPERATIONCHECKSENDGIFTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8273B60)

namespace Proto
{
	inline static constexpr unsigned int CooperationCheckSendGiftRsp_TypeDefinitionIndex = 28520;

	class CooperationCheckSendGiftRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CooperationCheckSendGiftRsp_TypeDefinitionIndex)->GetStaticField(0x1EA80, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 itemGuid_; // 0x28
		::System::UInt64 targetGuid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CooperationCheckSendGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CooperationCheckSendGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CooperationCheckSendGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CooperationCheckSendGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_GET_ITEMGUID_OFFSET))(this);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_GET_TARGETGUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CooperationCheckSendGiftRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CooperationCheckSendGiftRsp*&))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::CooperationCheckSendGiftRsp* CreateInstance()
		{
			return ((::Proto::CooperationCheckSendGiftRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CooperationCheckSendGiftRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CooperationCheckSendGiftRsp*&))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::CooperationCheckSendGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CooperationCheckSendGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::CooperationCheckSendGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CooperationCheckSendGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CooperationCheckSendGiftRsp* Clone()
		{
			return ((::Proto::CooperationCheckSendGiftRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONCHECKSENDGIFTRSP_CLONE_OFFSET))(this);
		}
	};
}
