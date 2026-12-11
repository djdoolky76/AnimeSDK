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

#define PROTO_EXCHANGESTARBEACONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x659B2C0)
#define PROTO_EXCHANGESTARBEACONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x659B210)
#define PROTO_EXCHANGESTARBEACONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x659B3F0)
#define PROTO_EXCHANGESTARBEACONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x659B790)
#define PROTO_EXCHANGESTARBEACONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x659B2D0)
#define PROTO_EXCHANGESTARBEACONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x659B6F0)
#define PROTO_EXCHANGESTARBEACONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x659BB40)
#define PROTO_EXCHANGESTARBEACONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x659B0B0)
#define PROTO_EXCHANGESTARBEACONREQ_GET_EXCHANGENUM_OFFSET UNITYSDK_OFFSET(0x659B060)
#define PROTO_EXCHANGESTARBEACONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x659B1D0)
#define PROTO_EXCHANGESTARBEACONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x659B940)
#define PROTO_EXCHANGESTARBEACONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x659B930)
#define PROTO_EXCHANGESTARBEACONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x659B5F0)
#define PROTO_EXCHANGESTARBEACONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x659B380)
#define PROTO_EXCHANGESTARBEACONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x659B590)
#define PROTO_EXCHANGESTARBEACONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x659B480)
#define PROTO_EXCHANGESTARBEACONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x659B070)
#define PROTO_EXCHANGESTARBEACONREQ_SET_EXCHANGENUM_OFFSET UNITYSDK_OFFSET(0x659B920)
#define PROTO_EXCHANGESTARBEACONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x659B8F0)
#define PROTO_EXCHANGESTARBEACONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x659B290)
#define PROTO_EXCHANGESTARBEACONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x659BA70)
#define PROTO_EXCHANGESTARBEACONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x659B8B0)
#define PROTO_EXCHANGESTARBEACONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x659B3D0)

namespace Proto
{
	inline static constexpr unsigned int ExchangeStarBeaconReq_TypeDefinitionIndex = 30396;

	class ExchangeStarBeaconReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ExchangeStarBeaconReq_TypeDefinitionIndex)->GetStaticField(0x134D8, 2);
		}
		::System::UInt32 exchangeNum_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ExchangeStarBeaconReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeStarBeaconReq*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ__CCTOR_OFFSET))();
		}

		::System::UInt32 get_ExchangeNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_GET_EXCHANGENUM_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ExchangeStarBeaconReq* CreateInstance()
		{
			return ((::Proto::ExchangeStarBeaconReq*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ExchangeStarBeaconReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeStarBeaconReq*&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::ExchangeStarBeaconReq* Clone()
		{
			return ((::Proto::ExchangeStarBeaconReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ExchangeStarBeaconReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ExchangeStarBeaconReq*&))((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ExchangeNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_SET_EXCHANGENUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::ExchangeStarBeaconReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeStarBeaconReq*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ExchangeStarBeaconReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeStarBeaconReq*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ExchangeStarBeaconReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ExchangeStarBeaconReq*))((::PBYTE)hIl2Cpp + PROTO_EXCHANGESTARBEACONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
