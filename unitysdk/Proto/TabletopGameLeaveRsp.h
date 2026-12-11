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

#define PROTO_TABLETOPGAMELEAVERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D9A8B0)
#define PROTO_TABLETOPGAMELEAVERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D9A8C0)
#define PROTO_TABLETOPGAMELEAVERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D9A1A0)
#define PROTO_TABLETOPGAMELEAVERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7D9AB10)
#define PROTO_TABLETOPGAMELEAVERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D9A940)
#define PROTO_TABLETOPGAMELEAVERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D9A100)
#define PROTO_TABLETOPGAMELEAVERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D9A9F0)
#define PROTO_TABLETOPGAMELEAVERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D9A2E0)
#define PROTO_TABLETOPGAMELEAVERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D9A400)
#define PROTO_TABLETOPGAMELEAVERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D9AA00)
#define PROTO_TABLETOPGAMELEAVERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D9A500)
#define PROTO_TABLETOPGAMELEAVERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D9A4F0)
#define PROTO_TABLETOPGAMELEAVERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D9AA10)
#define PROTO_TABLETOPGAMELEAVERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D9A4A0)
#define PROTO_TABLETOPGAMELEAVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D9A440)
#define PROTO_TABLETOPGAMELEAVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D9A730)
#define PROTO_TABLETOPGAMELEAVERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D9A2A0)
#define PROTO_TABLETOPGAMELEAVERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D9A290)
#define PROTO_TABLETOPGAMELEAVERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D9A630)
#define PROTO_TABLETOPGAMELEAVERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D9A880)
#define PROTO_TABLETOPGAMELEAVERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D9A660)
#define PROTO_TABLETOPGAMELEAVERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D9A270)
#define PROTO_TABLETOPGAMELEAVERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7D9A230)

namespace Proto
{
	inline static constexpr unsigned int TabletopGameLeaveRsp_TypeDefinitionIndex = 39161;

	class TabletopGameLeaveRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameLeaveRsp_TypeDefinitionIndex)->GetStaticField(0x1AA00, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::TabletopGameLeaveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameLeaveRsp*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::TabletopGameLeaveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameLeaveRsp*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::TabletopGameLeaveRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TabletopGameLeaveRsp*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::TabletopGameLeaveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameLeaveRsp*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::TabletopGameLeaveRsp* CreateInstance()
		{
			return ((::Proto::TabletopGameLeaveRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TabletopGameLeaveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TabletopGameLeaveRsp*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TabletopGameLeaveRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameLeaveRsp*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::TabletopGameLeaveRsp* Clone()
		{
			return ((::Proto::TabletopGameLeaveRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
