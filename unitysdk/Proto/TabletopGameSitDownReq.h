#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/TabletopGameType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_TABLETOPGAMESITDOWNREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F4B910)
#define PROTO_TABLETOPGAMESITDOWNREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F4B6A0)
#define PROTO_TABLETOPGAMESITDOWNREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F4BC40)
#define PROTO_TABLETOPGAMESITDOWNREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7F4BCD0)
#define PROTO_TABLETOPGAMESITDOWNREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F4BAF0)
#define PROTO_TABLETOPGAMESITDOWNREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F4B380)
#define PROTO_TABLETOPGAMESITDOWNREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F4B1E0)
#define PROTO_TABLETOPGAMESITDOWNREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F4B450)
#define PROTO_TABLETOPGAMESITDOWNREQ_GET_GAMETYPE_OFFSET UNITYSDK_OFFSET(0x7F4B1F0)
#define PROTO_TABLETOPGAMESITDOWNREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F4B9B0)
#define PROTO_TABLETOPGAMESITDOWNREQ_GET_SEATINDEX_OFFSET UNITYSDK_OFFSET(0x7F4B8A0)
#define PROTO_TABLETOPGAMESITDOWNREQ_GET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x7F4B1D0)
#define PROTO_TABLETOPGAMESITDOWNREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F4B8E0)
#define PROTO_TABLETOPGAMESITDOWNREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F4B570)
#define PROTO_TABLETOPGAMESITDOWNREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F4B270)
#define PROTO_TABLETOPGAMESITDOWNREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F4B920)
#define PROTO_TABLETOPGAMESITDOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F4BBA0)
#define PROTO_TABLETOPGAMESITDOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F4AF90)
#define PROTO_TABLETOPGAMESITDOWNREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F4B970)
#define PROTO_TABLETOPGAMESITDOWNREQ_SET_GAMETYPE_OFFSET UNITYSDK_OFFSET(0x7F4B440)
#define PROTO_TABLETOPGAMESITDOWNREQ_SET_SEATINDEX_OFFSET UNITYSDK_OFFSET(0x7F4B430)
#define PROTO_TABLETOPGAMESITDOWNREQ_SET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x7F4BD60)
#define PROTO_TABLETOPGAMESITDOWNREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F4B8B0)
#define PROTO_TABLETOPGAMESITDOWNREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F4BAC0)
#define PROTO_TABLETOPGAMESITDOWNREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F4B9F0)
#define PROTO_TABLETOPGAMESITDOWNREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F4B250)
#define PROTO_TABLETOPGAMESITDOWNREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7F4B200)

namespace Proto
{
	inline static constexpr unsigned int TabletopGameSitDownReq_TypeDefinitionIndex = 39868;

	class TabletopGameSitDownReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameSitDownReq_TypeDefinitionIndex)->GetStaticField(0x1AA18, 2);
		}
		::System::UInt64 tableGuid_; // 0x20
		::System::UInt32 seatIndex_; // 0x28
		::Proto::TabletopGameType gameType_; // 0x2C

		::System::Void _ctor(::Proto::TabletopGameSitDownReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameSitDownReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_TableGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_GET_TABLEGUID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TabletopGameSitDownReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TabletopGameSitDownReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TabletopGameType get_GameType()
		{
			return ((::Proto::TabletopGameType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_GET_GAMETYPE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TabletopGameSitDownReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameSitDownReq*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_SeatIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_SET_SEATINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GameType(::Proto::TabletopGameType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameType))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_SET_GAMETYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_SeatIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_GET_SEATINDEX_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::TabletopGameSitDownReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameSitDownReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::TabletopGameSitDownReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TabletopGameSitDownReq*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::TabletopGameSitDownReq* CreateInstance()
		{
			return ((::Proto::TabletopGameSitDownReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::TabletopGameSitDownReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameSitDownReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TabletopGameSitDownReq* Clone()
		{
			return ((::Proto::TabletopGameSitDownReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_TableGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_SET_TABLEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
