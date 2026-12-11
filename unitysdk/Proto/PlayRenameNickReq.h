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

#define PROTO_PLAYRENAMENICKREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66255F0)
#define PROTO_PLAYRENAMENICKREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6625760)
#define PROTO_PLAYRENAMENICKREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6625330)
#define PROTO_PLAYRENAMENICKREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x66259B0)
#define PROTO_PLAYRENAMENICKREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66254D0)
#define PROTO_PLAYRENAMENICKREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66258D0)
#define PROTO_PLAYRENAMENICKREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6625C60)
#define PROTO_PLAYRENAMENICKREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6625640)
#define PROTO_PLAYRENAMENICKREQ_GET_NAME_OFFSET UNITYSDK_OFFSET(0x66257B0)
#define PROTO_PLAYRENAMENICKREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6625490)
#define PROTO_PLAYRENAMENICKREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6625C70)
#define PROTO_PLAYRENAMENICKREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6625200)
#define PROTO_PLAYRENAMENICKREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66257C0)
#define PROTO_PLAYRENAMENICKREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6625580)
#define PROTO_PLAYRENAMENICKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6625B30)
#define PROTO_PLAYRENAMENICKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6625100)
#define PROTO_PLAYRENAMENICKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6625600)
#define PROTO_PLAYRENAMENICKREQ_SET_NAME_OFFSET UNITYSDK_OFFSET(0x6625BE0)
#define PROTO_PLAYRENAMENICKREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6625C30)
#define PROTO_PLAYRENAMENICKREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6625980)
#define PROTO_PLAYRENAMENICKREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x66253C0)
#define PROTO_PLAYRENAMENICKREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6625AE0)
#define PROTO_PLAYRENAMENICKREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x66255D0)

namespace Proto
{
	inline static constexpr unsigned int PlayRenameNickReq_TypeDefinitionIndex = 30738;

	class PlayRenameNickReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayRenameNickReq_TypeDefinitionIndex)->GetStaticField(0x15CF8, 2);
		}
		::System::String* name_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayRenameNickReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayRenameNickReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::PlayRenameNickReq* CreateInstance()
		{
			return ((::Proto::PlayRenameNickReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayRenameNickReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayRenameNickReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_GET_NAME_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlayRenameNickReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayRenameNickReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayRenameNickReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayRenameNickReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayRenameNickReq* Clone()
		{
			return ((::Proto::PlayRenameNickReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PlayRenameNickReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayRenameNickReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::PlayRenameNickReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayRenameNickReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYRENAMENICKREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
