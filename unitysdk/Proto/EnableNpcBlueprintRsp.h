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

#define PROTO_ENABLENPCBLUEPRINTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6316A90)
#define PROTO_ENABLENPCBLUEPRINTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6316700)
#define PROTO_ENABLENPCBLUEPRINTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6316970)
#define PROTO_ENABLENPCBLUEPRINTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6316890)
#define PROTO_ENABLENPCBLUEPRINTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63163F0)
#define PROTO_ENABLENPCBLUEPRINTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6316250)
#define PROTO_ENABLENPCBLUEPRINTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6316880)
#define PROTO_ENABLENPCBLUEPRINTRSP_GET_BPGUID_OFFSET UNITYSDK_OFFSET(0x6316A10)
#define PROTO_ENABLENPCBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6316590)
#define PROTO_ENABLENPCBLUEPRINTRSP_GET_ISENABLE_OFFSET UNITYSDK_OFFSET(0x63166F0)
#define PROTO_ENABLENPCBLUEPRINTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63166B0)
#define PROTO_ENABLENPCBLUEPRINTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6316310)
#define PROTO_ENABLENPCBLUEPRINTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6316AA0)
#define PROTO_ENABLENPCBLUEPRINTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6316510)
#define PROTO_ENABLENPCBLUEPRINTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6316130)
#define PROTO_ENABLENPCBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63164A0)
#define PROTO_ENABLENPCBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6316E20)
#define PROTO_ENABLENPCBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6316BD0)
#define PROTO_ENABLENPCBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6316A20)
#define PROTO_ENABLENPCBLUEPRINTRSP_SET_BPGUID_OFFSET UNITYSDK_OFFSET(0x6316570)
#define PROTO_ENABLENPCBLUEPRINTRSP_SET_ISENABLE_OFFSET UNITYSDK_OFFSET(0x6316580)
#define PROTO_ENABLENPCBLUEPRINTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6316120)
#define PROTO_ENABLENPCBLUEPRINTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6316540)
#define PROTO_ENABLENPCBLUEPRINTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6316A60)
#define PROTO_ENABLENPCBLUEPRINTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6316320)
#define PROTO_ENABLENPCBLUEPRINTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6316920)
#define PROTO_ENABLENPCBLUEPRINTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x63164F0)

namespace Proto
{
	inline static constexpr unsigned int EnableNpcBlueprintRsp_TypeDefinitionIndex = 28953;

	class EnableNpcBlueprintRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EnableNpcBlueprintRsp_TypeDefinitionIndex)->GetStaticField(0x12AD8, 2);
		}
		::System::UInt64 bpGuid_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::Boolean isEnable_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EnableNpcBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnableNpcBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::EnableNpcBlueprintRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnableNpcBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::EnableNpcBlueprintRsp* CreateInstance()
		{
			return ((::Proto::EnableNpcBlueprintRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::EnableNpcBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnableNpcBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_BpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_SET_BPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsEnable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_SET_ISENABLE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_GET_ISENABLE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EnableNpcBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EnableNpcBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::EnableNpcBlueprintRsp* Clone()
		{
			return ((::Proto::EnableNpcBlueprintRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EnableNpcBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnableNpcBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_BpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_GET_BPGUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::EnableNpcBlueprintRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EnableNpcBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
