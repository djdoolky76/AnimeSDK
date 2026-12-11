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
namespace System { class String; }

#define PROTO_SECRETSANTATAKEGIFTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6206390)
#define PROTO_SECRETSANTATAKEGIFTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62063A0)
#define PROTO_SECRETSANTATAKEGIFTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6205BB0)
#define PROTO_SECRETSANTATAKEGIFTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6206230)
#define PROTO_SECRETSANTATAKEGIFTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6206130)
#define PROTO_SECRETSANTATAKEGIFTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6205FD0)
#define PROTO_SECRETSANTATAKEGIFTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6205D60)
#define PROTO_SECRETSANTATAKEGIFTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6205C40)
#define PROTO_SECRETSANTATAKEGIFTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6205B60)
#define PROTO_SECRETSANTATAKEGIFTREQ_GET_SLOT_OFFSET UNITYSDK_OFFSET(0x62060B0)
#define PROTO_SECRETSANTATAKEGIFTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6205DA0)
#define PROTO_SECRETSANTATAKEGIFTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6205BA0)
#define PROTO_SECRETSANTATAKEGIFTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6205ED0)
#define PROTO_SECRETSANTATAKEGIFTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62061E0)
#define PROTO_SECRETSANTATAKEGIFTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62060D0)
#define PROTO_SECRETSANTATAKEGIFTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6206460)
#define PROTO_SECRETSANTATAKEGIFTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6206070)
#define PROTO_SECRETSANTATAKEGIFTREQ_SET_SLOT_OFFSET UNITYSDK_OFFSET(0x62060C0)
#define PROTO_SECRETSANTATAKEGIFTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6205D70)
#define PROTO_SECRETSANTATAKEGIFTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6206430)
#define PROTO_SECRETSANTATAKEGIFTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6206520)
#define PROTO_SECRETSANTATAKEGIFTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6206350)
#define PROTO_SECRETSANTATAKEGIFTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6205B40)

namespace Proto
{
	inline static constexpr unsigned int SecretSantaTakeGiftReq_TypeDefinitionIndex = 26044;

	class SecretSantaTakeGiftReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SecretSantaTakeGiftReq_TypeDefinitionIndex)->GetStaticField(0x11A70, 2);
		}
		::Proto::ESecretSantaGiftSlot slot_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SecretSantaTakeGiftReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaTakeGiftReq*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SecretSantaTakeGiftReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaTakeGiftReq*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SecretSantaTakeGiftReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SecretSantaTakeGiftReq*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SecretSantaTakeGiftReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaTakeGiftReq*&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::ESecretSantaGiftSlot get_Slot()
		{
			return ((::Proto::ESecretSantaGiftSlot(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_GET_SLOT_OFFSET))(this);
		}

		::System::Void set_Slot(::Proto::ESecretSantaGiftSlot E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ESecretSantaGiftSlot))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_SET_SLOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SecretSantaTakeGiftReq* CreateInstance()
		{
			return ((::Proto::SecretSantaTakeGiftReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SecretSantaTakeGiftReq* Clone()
		{
			return ((::Proto::SecretSantaTakeGiftReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SecretSantaTakeGiftReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaTakeGiftReq*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SecretSantaTakeGiftReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SecretSantaTakeGiftReq*&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTATAKEGIFTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
