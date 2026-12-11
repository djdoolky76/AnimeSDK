#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ChronographActionType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_CLICKCHRONOGRAPHREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x742F250)
#define PROTO_CLICKCHRONOGRAPHREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x742FA10)
#define PROTO_CLICKCHRONOGRAPHREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x742F450)
#define PROTO_CLICKCHRONOGRAPHREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x742F900)
#define PROTO_CLICKCHRONOGRAPHREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x742F4E0)
#define PROTO_CLICKCHRONOGRAPHREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x742F3A0)
#define PROTO_CLICKCHRONOGRAPHREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x742F330)
#define PROTO_CLICKCHRONOGRAPHREQ_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x742FA00)
#define PROTO_CLICKCHRONOGRAPHREQ_GET_CLICKINDEX_OFFSET UNITYSDK_OFFSET(0x742F1B0)
#define PROTO_CLICKCHRONOGRAPHREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x742F5F0)
#define PROTO_CLICKCHRONOGRAPHREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x742F8C0)
#define PROTO_CLICKCHRONOGRAPHREQ_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x742F9F0)
#define PROTO_CLICKCHRONOGRAPHREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x742FE50)
#define PROTO_CLICKCHRONOGRAPHREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x742F340)
#define PROTO_CLICKCHRONOGRAPHREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x742F7B0)
#define PROTO_CLICKCHRONOGRAPHREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x742F1D0)
#define PROTO_CLICKCHRONOGRAPHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x742F710)
#define PROTO_CLICKCHRONOGRAPHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x742FC10)
#define PROTO_CLICKCHRONOGRAPHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x742F5B0)
#define PROTO_CLICKCHRONOGRAPHREQ_SET_ACTION_OFFSET UNITYSDK_OFFSET(0x742F9E0)
#define PROTO_CLICKCHRONOGRAPHREQ_SET_CLICKINDEX_OFFSET UNITYSDK_OFFSET(0x742F1A0)
#define PROTO_CLICKCHRONOGRAPHREQ_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x742F1C0)
#define PROTO_CLICKCHRONOGRAPHREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x742F370)
#define PROTO_CLICKCHRONOGRAPHREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x742F220)
#define PROTO_CLICKCHRONOGRAPHREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x742F260)
#define PROTO_CLICKCHRONOGRAPHREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x742F590)
#define PROTO_CLICKCHRONOGRAPHREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x742F990)

namespace Proto
{
	inline static constexpr unsigned int ClickChronographReq_TypeDefinitionIndex = 37409;

	class ClickChronographReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClickChronographReq_TypeDefinitionIndex)->GetStaticField(0x1B178, 2);
		}
		::System::UInt32 clickIndex_; // 0x20
		::Proto::ChronographActionType action_; // 0x24
		::System::UInt64 targetGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ClickChronographReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClickChronographReq*))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void set_ClickIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_SET_CLICKINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ClickIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_GET_CLICKINDEX_OFFSET))(this);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ClickChronographReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClickChronographReq*&))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ClickChronographReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClickChronographReq*))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::ClickChronographReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClickChronographReq*))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ClickChronographReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClickChronographReq*))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ClickChronographReq* CreateInstance()
		{
			return ((::Proto::ClickChronographReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ClickChronographReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClickChronographReq*&))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_GET_PARSER_OFFSET))();
		}

		::Proto::ClickChronographReq* Clone()
		{
			return ((::Proto::ClickChronographReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_Action(::Proto::ChronographActionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChronographActionType))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_SET_ACTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_GET_TARGETGUID_OFFSET))(this);
		}

		::Proto::ChronographActionType get_Action()
		{
			return ((::Proto::ChronographActionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_GET_ACTION_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
