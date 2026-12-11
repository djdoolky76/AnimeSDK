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

#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70D0350)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70D0000)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x70CFF70)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x70D0500)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70D06A0)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70CFEC0)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x70D07A0)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_GET_BPGUID_OFFSET UNITYSDK_OFFSET(0x70D0310)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70CFDA0)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_GET_ISSHOWPREVIEW_OFFSET UNITYSDK_OFFSET(0x70D0900)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70D02D0)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70D03D0)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70D0360)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70D0590)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70D0750)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70D0880)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70D0160)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70CFD60)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_SET_BPGUID_OFFSET UNITYSDK_OFFSET(0x70D0380)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_SET_ISSHOWPREVIEW_OFFSET UNITYSDK_OFFSET(0x70D0390)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70D03A0)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x70D0320)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x70D07B0)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70D0140)
#define PROTO_SETBLUEPRINTSHOWPREVIEWREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x70D00F0)

namespace Proto
{
	inline static constexpr unsigned int SetBlueprintShowPreviewReq_TypeDefinitionIndex = 35778;

	class SetBlueprintShowPreviewReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetBlueprintShowPreviewReq_TypeDefinitionIndex)->GetStaticField(0x1C7B0, 2);
		}
		::System::Boolean isShowPreview_; // 0x20
		::System::Byte _padding0[0x7];
		::System::UInt64 bpGuid_; // 0x28

		::System::Void _ctor(::Proto::SetBlueprintShowPreviewReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetBlueprintShowPreviewReq*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SetBlueprintShowPreviewReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetBlueprintShowPreviewReq*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_BpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_GET_BPGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SetBlueprintShowPreviewReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetBlueprintShowPreviewReq*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_BpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_SET_BPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsShowPreview(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_SET_ISSHOWPREVIEW_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SetBlueprintShowPreviewReq* Clone()
		{
			return ((::Proto::SetBlueprintShowPreviewReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::SetBlueprintShowPreviewReq* CreateInstance()
		{
			return ((::Proto::SetBlueprintShowPreviewReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::SetBlueprintShowPreviewReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetBlueprintShowPreviewReq*&))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::SetBlueprintShowPreviewReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetBlueprintShowPreviewReq*))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsShowPreview()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_GET_ISSHOWPREVIEW_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SetBlueprintShowPreviewReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetBlueprintShowPreviewReq*&))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETBLUEPRINTSHOWPREVIEWREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
