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

#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7164480)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71640C0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x71643E0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7164AC0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7164820)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7164740)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x71641F0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71642C0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_GET_ISREADY_OFFSET UNITYSDK_OFFSET(0x71641E0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71645F0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_GET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x7164470)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7164490)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71641B0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7164630)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7163FA0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7164200)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7164940)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7164280)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_SET_ISREADY_OFFSET UNITYSDK_OFFSET(0x71641D0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_SET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x7164AB0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71647F0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x71645C0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7163FF0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71648D0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x71648F0)

namespace Proto
{
	inline static constexpr unsigned int TabletopGameReadyForNextGameReq_TypeDefinitionIndex = 36132;

	class TabletopGameReadyForNextGameReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameReadyForNextGameReq_TypeDefinitionIndex)->GetStaticField(0x1AA08, 2);
		}
		::System::Boolean isReady_; // 0x20
		::System::Byte _padding0[0x7];
		::System::UInt64 tableGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TabletopGameReadyForNextGameReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameReadyForNextGameReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TabletopGameReadyForNextGameReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TabletopGameReadyForNextGameReq*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TabletopGameReadyForNextGameReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameReadyForNextGameReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsReady(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_SET_ISREADY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_GET_ISREADY_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TabletopGameReadyForNextGameReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TabletopGameReadyForNextGameReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_TableGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_GET_TABLEGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::TabletopGameReadyForNextGameReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameReadyForNextGameReq*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::TabletopGameReadyForNextGameReq* CreateInstance()
		{
			return ((::Proto::TabletopGameReadyForNextGameReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TableGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_SET_TABLEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TabletopGameReadyForNextGameReq* Clone()
		{
			return ((::Proto::TabletopGameReadyForNextGameReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TabletopGameReadyForNextGameReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameReadyForNextGameReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
