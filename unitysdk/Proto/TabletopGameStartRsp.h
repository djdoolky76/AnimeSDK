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

#define PROTO_TABLETOPGAMESTARTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65FE930)
#define PROTO_TABLETOPGAMESTARTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65FF200)
#define PROTO_TABLETOPGAMESTARTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x65FE990)
#define PROTO_TABLETOPGAMESTARTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x65FED60)
#define PROTO_TABLETOPGAMESTARTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65FEBC0)
#define PROTO_TABLETOPGAMESTARTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65FF080)
#define PROTO_TABLETOPGAMESTARTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x65FF370)
#define PROTO_TABLETOPGAMESTARTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65FEA70)
#define PROTO_TABLETOPGAMESTARTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65FEF00)
#define PROTO_TABLETOPGAMESTARTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65FF360)
#define PROTO_TABLETOPGAMESTARTRSP_GET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x65FF570)
#define PROTO_TABLETOPGAMESTARTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65FF550)
#define PROTO_TABLETOPGAMESTARTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65FEF50)
#define PROTO_TABLETOPGAMESTARTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65FEDF0)
#define PROTO_TABLETOPGAMESTARTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65FE940)
#define PROTO_TABLETOPGAMESTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65FEC90)
#define PROTO_TABLETOPGAMESTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65FF390)
#define PROTO_TABLETOPGAMESTARTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65FEA30)
#define PROTO_TABLETOPGAMESTARTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65FF380)
#define PROTO_TABLETOPGAMESTARTRSP_SET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x65FEF40)
#define PROTO_TABLETOPGAMESTARTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65FEB90)
#define PROTO_TABLETOPGAMESTARTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x65FE900)
#define PROTO_TABLETOPGAMESTARTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x65FF130)
#define PROTO_TABLETOPGAMESTARTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65FED10)
#define PROTO_TABLETOPGAMESTARTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x65FEC70)

namespace Proto
{
	inline static constexpr unsigned int TabletopGameStartRsp_TypeDefinitionIndex = 30638;

	class TabletopGameStartRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameStartRsp_TypeDefinitionIndex)->GetStaticField(0x15C50, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 tableGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TabletopGameStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameStartRsp*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::TabletopGameStartRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TabletopGameStartRsp*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::TabletopGameStartRsp* CreateInstance()
		{
			return ((::Proto::TabletopGameStartRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::TabletopGameStartRsp* Clone()
		{
			return ((::Proto::TabletopGameStartRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_TableGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_SET_TABLEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::TabletopGameStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameStartRsp*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TabletopGameStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TabletopGameStartRsp*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::TabletopGameStartRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameStartRsp*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::TabletopGameStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameStartRsp*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_TableGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESTARTRSP_GET_TABLEGUID_OFFSET))(this);
		}
	};
}
