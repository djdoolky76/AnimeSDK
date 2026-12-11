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

#define PROTO_TABLETOPGAMELEAVEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D72C10)
#define PROTO_TABLETOPGAMELEAVEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D72AB0)
#define PROTO_TABLETOPGAMELEAVEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D72D80)
#define PROTO_TABLETOPGAMELEAVEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6D72C60)
#define PROTO_TABLETOPGAMELEAVEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D72740)
#define PROTO_TABLETOPGAMELEAVEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D72950)
#define PROTO_TABLETOPGAMELEAVEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D72E60)
#define PROTO_TABLETOPGAMELEAVEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D72AC0)
#define PROTO_TABLETOPGAMELEAVEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D72C20)
#define PROTO_TABLETOPGAMELEAVEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D72EC0)
#define PROTO_TABLETOPGAMELEAVEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D72700)
#define PROTO_TABLETOPGAMELEAVEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D72860)
#define PROTO_TABLETOPGAMELEAVEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D727F0)
#define PROTO_TABLETOPGAMELEAVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D72E70)
#define PROTO_TABLETOPGAMELEAVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D72E50)
#define PROTO_TABLETOPGAMELEAVEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D72E10)
#define PROTO_TABLETOPGAMELEAVEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D72710)
#define PROTO_TABLETOPGAMELEAVEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D72BE0)
#define PROTO_TABLETOPGAMELEAVEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D729E0)
#define PROTO_TABLETOPGAMELEAVEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D72D60)
#define PROTO_TABLETOPGAMELEAVEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D72840)

namespace Proto
{
	inline static constexpr unsigned int TabletopGameLeaveReq_TypeDefinitionIndex = 26782;

	class TabletopGameLeaveReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameLeaveReq_TypeDefinitionIndex)->GetStaticField(0x1A9F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TabletopGameLeaveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameLeaveReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::TabletopGameLeaveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameLeaveReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::TabletopGameLeaveReq* CreateInstance()
		{
			return ((::Proto::TabletopGameLeaveReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::TabletopGameLeaveReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameLeaveReq*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::TabletopGameLeaveReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TabletopGameLeaveReq*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ_GET_PARSER_OFFSET))();
		}

		::Proto::TabletopGameLeaveReq* Clone()
		{
			return ((::Proto::TabletopGameLeaveReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TabletopGameLeaveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameLeaveReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::TabletopGameLeaveReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TabletopGameLeaveReq*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
