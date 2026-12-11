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

#define PROTO_PLAYERSWITCHGATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D1C950)
#define PROTO_PLAYERSWITCHGATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D1D1F0)
#define PROTO_PLAYERSWITCHGATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D1D150)
#define PROTO_PLAYERSWITCHGATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6D1CAD0)
#define PROTO_PLAYERSWITCHGATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D1D030)
#define PROTO_PLAYERSWITCHGATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D1D550)
#define PROTO_PLAYERSWITCHGATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D1D7A0)
#define PROTO_PLAYERSWITCHGATERSP_GET_CLIENTSECRETKEY_OFFSET UNITYSDK_OFFSET(0x6D1D7B0)
#define PROTO_PLAYERSWITCHGATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D1C9A0)
#define PROTO_PLAYERSWITCHGATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D1C8E0)
#define PROTO_PLAYERSWITCHGATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D1D790)
#define PROTO_PLAYERSWITCHGATERSP_GET_UID_OFFSET UNITYSDK_OFFSET(0x6D1CD00)
#define PROTO_PLAYERSWITCHGATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D1D660)
#define PROTO_PLAYERSWITCHGATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D1CFA0)
#define PROTO_PLAYERSWITCHGATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D1CB70)
#define PROTO_PLAYERSWITCHGATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D1D0E0)
#define PROTO_PLAYERSWITCHGATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D1D470)
#define PROTO_PLAYERSWITCHGATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D1CD10)
#define PROTO_PLAYERSWITCHGATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D1C960)
#define PROTO_PLAYERSWITCHGATERSP_SET_CLIENTSECRETKEY_OFFSET UNITYSDK_OFFSET(0x6D1CFE0)
#define PROTO_PLAYERSWITCHGATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D1D650)
#define PROTO_PLAYERSWITCHGATERSP_SET_UID_OFFSET UNITYSDK_OFFSET(0x6D1CAC0)
#define PROTO_PLAYERSWITCHGATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D1D620)
#define PROTO_PLAYERSWITCHGATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D1C920)
#define PROTO_PLAYERSWITCHGATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D1D3A0)
#define PROTO_PLAYERSWITCHGATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D1CCA0)
#define PROTO_PLAYERSWITCHGATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6D1D130)

namespace Proto
{
	inline static constexpr unsigned int PlayerSwitchGateRsp_TypeDefinitionIndex = 34375;

	class PlayerSwitchGateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerSwitchGateRsp_TypeDefinitionIndex)->GetStaticField(0x1A8F0, 2);
		}
		::System::String* clientSecretKey_; // 0x20
		::System::UInt64 uid_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlayerSwitchGateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSwitchGateRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Uid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerSwitchGateRsp* Clone()
		{
			return ((::Proto::PlayerSwitchGateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_Uid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_GET_UID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PlayerSwitchGateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSwitchGateRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerSwitchGateRsp* CreateInstance()
		{
			return ((::Proto::PlayerSwitchGateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerSwitchGateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSwitchGateRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ClientSecretKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_SET_CLIENTSECRETKEY_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerSwitchGateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerSwitchGateRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerSwitchGateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerSwitchGateRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PlayerSwitchGateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSwitchGateRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_ClientSecretKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSWITCHGATERSP_GET_CLIENTSECRETKEY_OFFSET))(this);
		}
	};
}
