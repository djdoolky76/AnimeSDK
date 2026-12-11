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

#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A4E1B0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A4E1C0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A4E360)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6A4EBA0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A4E920)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A4E510)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A4E8F0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A4E5C0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A4E320)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A4EA20)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_GET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x6A4EDE0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A4EA70)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A4E710)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A4E400)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A4E9D0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A4ED60)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A4E730)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A4EA30)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A4EC80)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_SET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x6A4EDF0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A4E6E0)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A4E180)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A4EC90)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A4EC30)
#define PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6A4E900)

namespace Proto
{
	inline static constexpr unsigned int TabletopGameReadyForNextGameRsp_TypeDefinitionIndex = 32997;

	class TabletopGameReadyForNextGameRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameReadyForNextGameRsp_TypeDefinitionIndex)->GetStaticField(0x18F68, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 tableGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::TabletopGameReadyForNextGameRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameReadyForNextGameRsp*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::TabletopGameReadyForNextGameRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameReadyForNextGameRsp*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TabletopGameReadyForNextGameRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameReadyForNextGameRsp*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::TabletopGameReadyForNextGameRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TabletopGameReadyForNextGameRsp*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::TabletopGameReadyForNextGameRsp* CreateInstance()
		{
			return ((::Proto::TabletopGameReadyForNextGameRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::TabletopGameReadyForNextGameRsp* Clone()
		{
			return ((::Proto::TabletopGameReadyForNextGameRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::TabletopGameReadyForNextGameRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameReadyForNextGameRsp*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_TableGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_GET_TABLEGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TabletopGameReadyForNextGameRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TabletopGameReadyForNextGameRsp*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_TableGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEREADYFORNEXTGAMERSP_SET_TABLEGUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
