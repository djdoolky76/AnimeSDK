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

#define PROTO_COFFEERPCONFIRMINVITERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x672F860)
#define PROTO_COFFEERPCONFIRMINVITERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6730160)
#define PROTO_COFFEERPCONFIRMINVITERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x672FA60)
#define PROTO_COFFEERPCONFIRMINVITERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x672FC40)
#define PROTO_COFFEERPCONFIRMINVITERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x672F870)
#define PROTO_COFFEERPCONFIRMINVITERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x672F9C0)
#define PROTO_COFFEERPCONFIRMINVITERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x672FC30)
#define PROTO_COFFEERPCONFIRMINVITERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x672FF70)
#define PROTO_COFFEERPCONFIRMINVITERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x672F940)
#define PROTO_COFFEERPCONFIRMINVITERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x672F980)
#define PROTO_COFFEERPCONFIRMINVITERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x672FB00)
#define PROTO_COFFEERPCONFIRMINVITERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x672FAF0)
#define PROTO_COFFEERPCONFIRMINVITERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x672FD60)
#define PROTO_COFFEERPCONFIRMINVITERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x672F810)
#define PROTO_COFFEERPCONFIRMINVITERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x672FEA0)
#define PROTO_COFFEERPCONFIRMINVITERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67301F0)
#define PROTO_COFFEERPCONFIRMINVITERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x672FF30)
#define PROTO_COFFEERPCONFIRMINVITERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67301E0)
#define PROTO_COFFEERPCONFIRMINVITERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x672FF00)
#define PROTO_COFFEERPCONFIRMINVITERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x672F990)
#define PROTO_COFFEERPCONFIRMINVITERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6730090)
#define PROTO_COFFEERPCONFIRMINVITERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x672F920)
#define PROTO_COFFEERPCONFIRMINVITERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x672FE60)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpConfirmInviteRsp_TypeDefinitionIndex = 31316;

	class CoffeeRpConfirmInviteRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpConfirmInviteRsp_TypeDefinitionIndex)->GetStaticField(0x165A0, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CoffeeRpConfirmInviteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpConfirmInviteRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpConfirmInviteRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpConfirmInviteRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CoffeeRpConfirmInviteRsp* CreateInstance()
		{
			return ((::Proto::CoffeeRpConfirmInviteRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpConfirmInviteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpConfirmInviteRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::CoffeeRpConfirmInviteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpConfirmInviteRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::CoffeeRpConfirmInviteRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpConfirmInviteRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CoffeeRpConfirmInviteRsp* Clone()
		{
			return ((::Proto::CoffeeRpConfirmInviteRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CoffeeRpConfirmInviteRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpConfirmInviteRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
