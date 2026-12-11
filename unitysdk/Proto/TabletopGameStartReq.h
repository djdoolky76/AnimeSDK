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

#define PROTO_TABLETOPGAMESTARTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6469F60)
#define PROTO_TABLETOPGAMESTARTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x646A090)
#define PROTO_TABLETOPGAMESTARTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x646A000)
#define PROTO_TABLETOPGAMESTARTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6469E10)
#define PROTO_TABLETOPGAMESTARTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6469C60)
#define PROTO_TABLETOPGAMESTARTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6469810)
#define PROTO_TABLETOPGAMESTARTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x646A180)
#define PROTO_TABLETOPGAMESTARTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6469B40)
#define PROTO_TABLETOPGAMESTARTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6469DD0)
#define PROTO_TABLETOPGAMESTARTREQ_GET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x646A170)
#define PROTO_TABLETOPGAMESTARTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x646A190)
#define PROTO_TABLETOPGAMESTARTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64699D0)
#define PROTO_TABLETOPGAMESTARTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6469700)
#define PROTO_TABLETOPGAMESTARTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6469D10)
#define PROTO_TABLETOPGAMESTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6469FA0)
#define PROTO_TABLETOPGAMESTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64698C0)
#define PROTO_TABLETOPGAMESTARTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6469B00)
#define PROTO_TABLETOPGAMESTARTREQ_SET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x646A160)
#define PROTO_TABLETOPGAMESTARTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6469F70)
#define PROTO_TABLETOPGAMESTARTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6469F30)
#define PROTO_TABLETOPGAMESTARTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6469630)
#define PROTO_TABLETOPGAMESTARTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6469D60)
#define PROTO_TABLETOPGAMESTARTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6469D80)

namespace Proto
{
	inline static constexpr unsigned int TabletopGameStartReq_TypeDefinitionIndex = 29639;

	class TabletopGameStartReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameStartReq_TypeDefinitionIndex)->GetStaticField(0x14CD8, 2);
		}
		::System::UInt64 tableGuid_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TabletopGameStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameStartReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TabletopGameStartReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameStartReq*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::TabletopGameStartReq* CreateInstance()
		{
			return ((::Proto::TabletopGameStartReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_GET_PARSER_OFFSET))();
		}

		::Proto::TabletopGameStartReq* Clone()
		{
			return ((::Proto::TabletopGameStartReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TabletopGameStartReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TabletopGameStartReq*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::TabletopGameStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameStartReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_TableGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_SET_TABLEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_TableGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_GET_TABLEGUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::TabletopGameStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TabletopGameStartReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::TabletopGameStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameStartReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
