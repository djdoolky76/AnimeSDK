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

#define PROTO_COFFEERPSITDOWNREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6926C90)
#define PROTO_COFFEERPSITDOWNREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6926CA0)
#define PROTO_COFFEERPSITDOWNREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6927050)
#define PROTO_COFFEERPSITDOWNREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x69270E0)
#define PROTO_COFFEERPSITDOWNREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6927460)
#define PROTO_COFFEERPSITDOWNREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6926FA0)
#define PROTO_COFFEERPSITDOWNREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6927440)
#define PROTO_COFFEERPSITDOWNREQ_GET_COUNTERID_OFFSET UNITYSDK_OFFSET(0x6926C50)
#define PROTO_COFFEERPSITDOWNREQ_GET_COUNTERINDEX_OFFSET UNITYSDK_OFFSET(0x6927640)
#define PROTO_COFFEERPSITDOWNREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6926AF0)
#define PROTO_COFFEERPSITDOWNREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6926AB0)
#define PROTO_COFFEERPSITDOWNREQ_GET_PLAYERGUID_OFFSET UNITYSDK_OFFSET(0x6927890)
#define PROTO_COFFEERPSITDOWNREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69276F0)
#define PROTO_COFFEERPSITDOWNREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6926C20)
#define PROTO_COFFEERPSITDOWNREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6926E90)
#define PROTO_COFFEERPSITDOWNREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6927510)
#define PROTO_COFFEERPSITDOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6927650)
#define PROTO_COFFEERPSITDOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69271C0)
#define PROTO_COFFEERPSITDOWNREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6927820)
#define PROTO_COFFEERPSITDOWNREQ_SET_COUNTERID_OFFSET UNITYSDK_OFFSET(0x6926C10)
#define PROTO_COFFEERPSITDOWNREQ_SET_COUNTERINDEX_OFFSET UNITYSDK_OFFSET(0x6927450)
#define PROTO_COFFEERPSITDOWNREQ_SET_PLAYERGUID_OFFSET UNITYSDK_OFFSET(0x6927630)
#define PROTO_COFFEERPSITDOWNREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6927860)
#define PROTO_COFFEERPSITDOWNREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6926C60)
#define PROTO_COFFEERPSITDOWNREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6927560)
#define PROTO_COFFEERPSITDOWNREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6927170)
#define PROTO_COFFEERPSITDOWNREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6926E70)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpSitDownReq_TypeDefinitionIndex = 32205;

	class CoffeeRpSitDownReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpSitDownReq_TypeDefinitionIndex)->GetStaticField(0x18288, 2);
		}
		::System::UInt32 counterIndex_; // 0x20
		::System::UInt32 counterId_; // 0x24
		::System::UInt64 playerGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CoffeeRpSitDownReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpSitDownReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_CounterId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_SET_COUNTERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::CoffeeRpSitDownReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpSitDownReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_CounterId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_GET_COUNTERID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CoffeeRpSitDownReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpSitDownReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpSitDownReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpSitDownReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CoffeeRpSitDownReq* Clone()
		{
			return ((::Proto::CoffeeRpSitDownReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CoffeeRpSitDownReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpSitDownReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CounterIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_SET_COUNTERINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CoffeeRpSitDownReq* CreateInstance()
		{
			return ((::Proto::CoffeeRpSitDownReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpSitDownReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpSitDownReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_PlayerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_SET_PLAYERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CounterIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_GET_COUNTERINDEX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_PlayerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNREQ_GET_PLAYERGUID_OFFSET))(this);
		}
	};
}
