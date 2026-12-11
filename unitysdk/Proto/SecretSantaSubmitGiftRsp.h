#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SecretSantaPlayerInfo; }
namespace System { class String; }

#define PROTO_SECRETSANTASUBMITGIFTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62AA110)
#define PROTO_SECRETSANTASUBMITGIFTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62A9E70)
#define PROTO_SECRETSANTASUBMITGIFTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x62A9540)
#define PROTO_SECRETSANTASUBMITGIFTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x62A9F40)
#define PROTO_SECRETSANTASUBMITGIFTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62A97A0)
#define PROTO_SECRETSANTASUBMITGIFTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62A9360)
#define PROTO_SECRETSANTASUBMITGIFTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x62AA1E0)
#define PROTO_SECRETSANTASUBMITGIFTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62A9680)
#define PROTO_SECRETSANTASUBMITGIFTRSP_GET_INFO_OFFSET UNITYSDK_OFFSET(0x62A98C0)
#define PROTO_SECRETSANTASUBMITGIFTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62AA1A0)
#define PROTO_SECRETSANTASUBMITGIFTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62AA160)
#define PROTO_SECRETSANTASUBMITGIFTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62A9AE0)
#define PROTO_SECRETSANTASUBMITGIFTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62A98D0)
#define PROTO_SECRETSANTASUBMITGIFTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62A9FD0)
#define PROTO_SECRETSANTASUBMITGIFTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62A9850)
#define PROTO_SECRETSANTASUBMITGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62A9D90)
#define PROTO_SECRETSANTASUBMITGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62A9C10)
#define PROTO_SECRETSANTASUBMITGIFTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62AA120)
#define PROTO_SECRETSANTASUBMITGIFTRSP_SET_INFO_OFFSET UNITYSDK_OFFSET(0x62AA1F0)
#define PROTO_SECRETSANTASUBMITGIFTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62A9AD0)
#define PROTO_SECRETSANTASUBMITGIFTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62AA170)
#define PROTO_SECRETSANTASUBMITGIFTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x62AA200)
#define PROTO_SECRETSANTASUBMITGIFTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x62A9A00)
#define PROTO_SECRETSANTASUBMITGIFTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62A98A0)
#define PROTO_SECRETSANTASUBMITGIFTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x62AA040)

namespace Proto
{
	inline static constexpr unsigned int SecretSantaSubmitGiftRsp_TypeDefinitionIndex = 26376;

	class SecretSantaSubmitGiftRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SecretSantaSubmitGiftRsp_TypeDefinitionIndex)->GetStaticField(0x12428, 2);
		}
		::Proto::SecretSantaPlayerInfo* info_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SecretSantaSubmitGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaSubmitGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SecretSantaSubmitGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaSubmitGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::SecretSantaSubmitGiftRsp* CreateInstance()
		{
			return ((::Proto::SecretSantaSubmitGiftRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SecretSantaPlayerInfo* get_Info()
		{
			return ((::Proto::SecretSantaPlayerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_GET_INFO_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::SecretSantaSubmitGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaSubmitGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::SecretSantaSubmitGiftRsp* Clone()
		{
			return ((::Proto::SecretSantaSubmitGiftRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SecretSantaSubmitGiftRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SecretSantaSubmitGiftRsp*&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::SecretSantaSubmitGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SecretSantaSubmitGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Info(::Proto::SecretSantaPlayerInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SecretSantaSubmitGiftRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaSubmitGiftRsp*&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTASUBMITGIFTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
