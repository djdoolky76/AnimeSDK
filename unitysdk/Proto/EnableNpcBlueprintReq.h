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

#define PROTO_ENABLENPCBLUEPRINTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x685A190)
#define PROTO_ENABLENPCBLUEPRINTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x685A1A0)
#define PROTO_ENABLENPCBLUEPRINTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6859C90)
#define PROTO_ENABLENPCBLUEPRINTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x685A5F0)
#define PROTO_ENABLENPCBLUEPRINTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x685A0A0)
#define PROTO_ENABLENPCBLUEPRINTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6859E30)
#define PROTO_ENABLENPCBLUEPRINTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6859B50)
#define PROTO_ENABLENPCBLUEPRINTREQ_GET_BPGUID_OFFSET UNITYSDK_OFFSET(0x685A290)
#define PROTO_ENABLENPCBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x685A440)
#define PROTO_ENABLENPCBLUEPRINTREQ_GET_ISENABLE_OFFSET UNITYSDK_OFFSET(0x6859EE0)
#define PROTO_ENABLENPCBLUEPRINTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x685A680)
#define PROTO_ENABLENPCBLUEPRINTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x685A010)
#define PROTO_ENABLENPCBLUEPRINTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6859B60)
#define PROTO_ENABLENPCBLUEPRINTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6859D20)
#define PROTO_ENABLENPCBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6859EF0)
#define PROTO_ENABLENPCBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x685A560)
#define PROTO_ENABLENPCBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x685A2D0)
#define PROTO_ENABLENPCBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x685A6C0)
#define PROTO_ENABLENPCBLUEPRINTREQ_SET_BPGUID_OFFSET UNITYSDK_OFFSET(0x685A5E0)
#define PROTO_ENABLENPCBLUEPRINTREQ_SET_ISENABLE_OFFSET UNITYSDK_OFFSET(0x685A150)
#define PROTO_ENABLENPCBLUEPRINTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x685A2A0)
#define PROTO_ENABLENPCBLUEPRINTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x685A160)
#define PROTO_ENABLENPCBLUEPRINTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6859F40)
#define PROTO_ENABLENPCBLUEPRINTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x685A080)
#define PROTO_ENABLENPCBLUEPRINTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x685A030)

namespace Proto
{
	inline static constexpr unsigned int EnableNpcBlueprintReq_TypeDefinitionIndex = 31768;

	class EnableNpcBlueprintReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EnableNpcBlueprintReq_TypeDefinitionIndex)->GetStaticField(0x17AD0, 2);
		}
		::System::UInt64 bpGuid_; // 0x20
		::System::Boolean isEnable_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::EnableNpcBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnableNpcBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EnableNpcBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EnableNpcBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::EnableNpcBlueprintReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnableNpcBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_IsEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_GET_ISENABLE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EnableNpcBlueprintReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EnableNpcBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::EnableNpcBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnableNpcBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::EnableNpcBlueprintReq* CreateInstance()
		{
			return ((::Proto::EnableNpcBlueprintReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_IsEnable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_SET_ISENABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_BpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_GET_BPGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_BpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_SET_BPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::EnableNpcBlueprintReq* Clone()
		{
			return ((::Proto::EnableNpcBlueprintReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EnableNpcBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnableNpcBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_ENABLENPCBLUEPRINTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
