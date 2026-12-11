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

#define PROTO_CLICKCHRONOGRAPHRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71A9F80)
#define PROTO_CLICKCHRONOGRAPHRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71AA1F0)
#define PROTO_CLICKCHRONOGRAPHRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x71A9F90)
#define PROTO_CLICKCHRONOGRAPHRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x71A99E0)
#define PROTO_CLICKCHRONOGRAPHRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71A9E60)
#define PROTO_CLICKCHRONOGRAPHRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71AA080)
#define PROTO_CLICKCHRONOGRAPHRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71AA5F0)
#define PROTO_CLICKCHRONOGRAPHRSP_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x71A9D00)
#define PROTO_CLICKCHRONOGRAPHRSP_GET_CLICKINDEX_OFFSET UNITYSDK_OFFSET(0x71AA070)
#define PROTO_CLICKCHRONOGRAPHRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71A9D30)
#define PROTO_CLICKCHRONOGRAPHRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71AA150)
#define PROTO_CLICKCHRONOGRAPHRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71AA1C0)
#define PROTO_CLICKCHRONOGRAPHRSP_GET_SERVERNOWMS_OFFSET UNITYSDK_OFFSET(0x71AA5D0)
#define PROTO_CLICKCHRONOGRAPHRSP_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x71AA020)
#define PROTO_CLICKCHRONOGRAPHRSP_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x71AA5E0)
#define PROTO_CLICKCHRONOGRAPHRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71AAAB0)
#define PROTO_CLICKCHRONOGRAPHRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71A97D0)
#define PROTO_CLICKCHRONOGRAPHRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71A9A90)
#define PROTO_CLICKCHRONOGRAPHRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71A9F10)
#define PROTO_CLICKCHRONOGRAPHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71A9900)
#define PROTO_CLICKCHRONOGRAPHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71AA600)
#define PROTO_CLICKCHRONOGRAPHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71AA030)
#define PROTO_CLICKCHRONOGRAPHRSP_SET_ACTION_OFFSET UNITYSDK_OFFSET(0x71AA1D0)
#define PROTO_CLICKCHRONOGRAPHRSP_SET_CLICKINDEX_OFFSET UNITYSDK_OFFSET(0x71A9E50)
#define PROTO_CLICKCHRONOGRAPHRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71AA1E0)
#define PROTO_CLICKCHRONOGRAPHRSP_SET_SERVERNOWMS_OFFSET UNITYSDK_OFFSET(0x71AAAA0)
#define PROTO_CLICKCHRONOGRAPHRSP_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x71A9D20)
#define PROTO_CLICKCHRONOGRAPHRSP_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x71A9D10)
#define PROTO_CLICKCHRONOGRAPHRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71AA190)
#define PROTO_CLICKCHRONOGRAPHRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x71AAB00)
#define PROTO_CLICKCHRONOGRAPHRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x71A9C30)
#define PROTO_CLICKCHRONOGRAPHRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71A9F60)
#define PROTO_CLICKCHRONOGRAPHRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x71A9BC0)

namespace Proto
{
	inline static constexpr unsigned int ClickChronographRsp_TypeDefinitionIndex = 36328;

	class ClickChronographRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClickChronographRsp_TypeDefinitionIndex)->GetStaticField(0x1B180, 2);
		}
		::Proto::ChronographActionType action_; // 0x20
		::System::UInt32 timestamp_; // 0x24
		::System::UInt64 serverNowMs_; // 0x28
		::System::UInt32 clickIndex_; // 0x30
		::System::Int32 retcode_; // 0x34
		::System::UInt64 targetGuid_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ClickChronographRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClickChronographRsp*))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ClickChronographRsp* Clone()
		{
			return ((::Proto::ClickChronographRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_CLONE_OFFSET))(this);
		}

		::Proto::ChronographActionType get_Action()
		{
			return ((::Proto::ChronographActionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_GET_ACTION_OFFSET))(this);
		}

		::System::Void set_Timestamp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ClickIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_SET_CLICKINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::ClickChronographRsp* CreateInstance()
		{
			return ((::Proto::ClickChronographRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_GET_TARGETGUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_ClickIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_GET_CLICKINDEX_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ClickChronographRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClickChronographRsp*&))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::ClickChronographRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClickChronographRsp*&))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Action(::Proto::ChronographActionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChronographActionType))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_SET_ACTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_ServerNowMs()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_GET_SERVERNOWMS_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ClickChronographRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClickChronographRsp*))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Timestamp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_GET_TIMESTAMP_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ClickChronographRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClickChronographRsp*))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ServerNowMs(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_SET_SERVERNOWMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::ClickChronographRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClickChronographRsp*))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLICKCHRONOGRAPHRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
