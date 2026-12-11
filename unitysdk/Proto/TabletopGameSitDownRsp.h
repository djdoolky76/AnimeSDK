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

#define PROTO_TABLETOPGAMESITDOWNRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x662F340)
#define PROTO_TABLETOPGAMESITDOWNRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x662ED80)
#define PROTO_TABLETOPGAMESITDOWNRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x662F180)
#define PROTO_TABLETOPGAMESITDOWNRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x662F9D0)
#define PROTO_TABLETOPGAMESITDOWNRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x662F920)
#define PROTO_TABLETOPGAMESITDOWNRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x662F7F0)
#define PROTO_TABLETOPGAMESITDOWNRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x662F910)
#define PROTO_TABLETOPGAMESITDOWNRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x662EC60)
#define PROTO_TABLETOPGAMESITDOWNRSP_GET_NEEDCONFIRM_OFFSET UNITYSDK_OFFSET(0x662F170)
#define PROTO_TABLETOPGAMESITDOWNRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x662F220)
#define PROTO_TABLETOPGAMESITDOWNRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x662EC50)
#define PROTO_TABLETOPGAMESITDOWNRSP_GET_SEATINDEX_OFFSET UNITYSDK_OFFSET(0x662F260)
#define PROTO_TABLETOPGAMESITDOWNRSP_GET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x662F7E0)
#define PROTO_TABLETOPGAMESITDOWNRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x662F6A0)
#define PROTO_TABLETOPGAMESITDOWNRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x662EF80)
#define PROTO_TABLETOPGAMESITDOWNRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x662FA70)
#define PROTO_TABLETOPGAMESITDOWNRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x662F6F0)
#define PROTO_TABLETOPGAMESITDOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x662F0B0)
#define PROTO_TABLETOPGAMESITDOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x662F350)
#define PROTO_TABLETOPGAMESITDOWNRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x662F7A0)
#define PROTO_TABLETOPGAMESITDOWNRSP_SET_NEEDCONFIRM_OFFSET UNITYSDK_OFFSET(0x662F210)
#define PROTO_TABLETOPGAMESITDOWNRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x662F6E0)
#define PROTO_TABLETOPGAMESITDOWNRSP_SET_SEATINDEX_OFFSET UNITYSDK_OFFSET(0x662F740)
#define PROTO_TABLETOPGAMESITDOWNRSP_SET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x662F690)
#define PROTO_TABLETOPGAMESITDOWNRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x662F660)
#define PROTO_TABLETOPGAMESITDOWNRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x662F750)
#define PROTO_TABLETOPGAMESITDOWNRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x662F270)
#define PROTO_TABLETOPGAMESITDOWNRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x662F8B0)
#define PROTO_TABLETOPGAMESITDOWNRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x662F780)

namespace Proto
{
	inline static constexpr unsigned int TabletopGameSitDownRsp_TypeDefinitionIndex = 30765;

	class TabletopGameSitDownRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameSitDownRsp_TypeDefinitionIndex)->GetStaticField(0x15C40, 2);
		}
		::System::Boolean needConfirm_; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 retcode_; // 0x24
		::System::UInt32 seatIndex_; // 0x28
		::System::Byte _padding1[0x4];
		::System::UInt64 tableGuid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TabletopGameSitDownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameSitDownRsp*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_NeedConfirm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_GET_NEEDCONFIRM_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_NeedConfirm(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_SET_NEEDCONFIRM_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_SeatIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_GET_SEATINDEX_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_TableGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_SET_TABLEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::TabletopGameSitDownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameSitDownRsp*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::TabletopGameSitDownRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TabletopGameSitDownRsp*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SeatIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_SET_SEATINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_TableGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_GET_TABLEGUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TabletopGameSitDownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameSitDownRsp*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TabletopGameSitDownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TabletopGameSitDownRsp*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::TabletopGameSitDownRsp* CreateInstance()
		{
			return ((::Proto::TabletopGameSitDownRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::TabletopGameSitDownRsp* Clone()
		{
			return ((::Proto::TabletopGameSitDownRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TabletopGameSitDownRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameSitDownRsp*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
