#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ESecretSantaGiftSlot.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SecretSantaPlayerInfo; }
namespace System { class String; }

#define PROTO_SECRETSANTATAKEGIFTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8180A00)
#define PROTO_SECRETSANTATAKEGIFTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81814E0)
#define PROTO_SECRETSANTATAKEGIFTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8180790)
#define PROTO_SECRETSANTATAKEGIFTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8181760)
#define PROTO_SECRETSANTATAKEGIFTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8180A10)
#define PROTO_SECRETSANTATAKEGIFTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8180CE0)
#define PROTO_SECRETSANTATAKEGIFTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x8180B40)
#define PROTO_SECRETSANTATAKEGIFTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8180B50)
#define PROTO_SECRETSANTATAKEGIFTRSP_GET_INFO_OFFSET UNITYSDK_OFFSET(0x8181740)
#define PROTO_SECRETSANTATAKEGIFTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81814A0)
#define PROTO_SECRETSANTATAKEGIFTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8181010)
#define PROTO_SECRETSANTATAKEGIFTRSP_GET_SLOT_OFFSET UNITYSDK_OFFSET(0x81817F0)
#define PROTO_SECRETSANTATAKEGIFTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8181120)
#define PROTO_SECRETSANTATAKEGIFTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8180ED0)
#define PROTO_SECRETSANTATAKEGIFTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8180C70)
#define PROTO_SECRETSANTATAKEGIFTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8180AC0)
#define PROTO_SECRETSANTATAKEGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81808D0)
#define PROTO_SECRETSANTATAKEGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8181290)
#define PROTO_SECRETSANTATAKEGIFTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8181250)
#define PROTO_SECRETSANTATAKEGIFTRSP_SET_INFO_OFFSET UNITYSDK_OFFSET(0x8180780)
#define PROTO_SECRETSANTATAKEGIFTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8180B30)
#define PROTO_SECRETSANTATAKEGIFTRSP_SET_SLOT_OFFSET UNITYSDK_OFFSET(0x8181750)
#define PROTO_SECRETSANTATAKEGIFTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81810F0)
#define PROTO_SECRETSANTATAKEGIFTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x81809D0)
#define PROTO_SECRETSANTATAKEGIFTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8181020)
#define PROTO_SECRETSANTATAKEGIFTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8180B10)
#define PROTO_SECRETSANTATAKEGIFTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8181670)

namespace Proto
{
	inline static constexpr unsigned int SecretSantaTakeGiftRsp_TypeDefinitionIndex = 27978;

	class SecretSantaTakeGiftRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SecretSantaTakeGiftRsp_TypeDefinitionIndex)->GetStaticField(0x1F730, 2);
		}
		::Proto::SecretSantaPlayerInfo* info_; // 0x20
		::Proto::ESecretSantaGiftSlot slot_; // 0x28
		::System::Int32 retcode_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SecretSantaTakeGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaTakeGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Info(::Proto::SecretSantaPlayerInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SecretSantaTakeGiftRsp* CreateInstance()
		{
			return ((::Proto::SecretSantaTakeGiftRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SecretSantaTakeGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SecretSantaTakeGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::SecretSantaTakeGiftRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaTakeGiftRsp*&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::SecretSantaTakeGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaTakeGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::SecretSantaTakeGiftRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaTakeGiftRsp*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SecretSantaTakeGiftRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SecretSantaTakeGiftRsp*&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::SecretSantaPlayerInfo* get_Info()
		{
			return ((::Proto::SecretSantaPlayerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_GET_INFO_OFFSET))(this);
		}

		::System::Void set_Slot(::Proto::ESecretSantaGiftSlot E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ESecretSantaGiftSlot))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_SET_SLOT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SecretSantaTakeGiftRsp* Clone()
		{
			return ((::Proto::SecretSantaTakeGiftRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_CLONE_OFFSET))(this);
		}

		::Proto::ESecretSantaGiftSlot get_Slot()
		{
			return ((::Proto::ESecretSantaGiftSlot(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTRSP_GET_SLOT_OFFSET))(this);
		}
	};
}
