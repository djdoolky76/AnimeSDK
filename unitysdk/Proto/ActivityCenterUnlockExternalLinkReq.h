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

#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65A2130)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65A29C0)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x65A2240)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x65A1E50)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65A28C0)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65A2180)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x65A2140)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x65A2050)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_GET_COMPONENTID_OFFSET UNITYSDK_OFFSET(0x65A26C0)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65A2590)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_GET_ID_OFFSET UNITYSDK_OFFSET(0x65A2770)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65A2700)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65A2780)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65A2150)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65A1EE0)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65A2970)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65A2060)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65A22E0)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65A2550)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x65A28B0)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_SET_COMPONENTID_OFFSET UNITYSDK_OFFSET(0x65A2100)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_SET_ID_OFFSET UNITYSDK_OFFSET(0x65A26B0)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65A26D0)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x65A2740)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x65A1D80)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65A2000)
#define PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x65A2110)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterUnlockExternalLinkReq_TypeDefinitionIndex = 30415;

	class ActivityCenterUnlockExternalLinkReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterUnlockExternalLinkReq_TypeDefinitionIndex)->GetStaticField(0x157C0, 2);
		}
		::System::UInt32 activityId_; // 0x20
		::System::UInt32 componentId_; // 0x24
		::System::UInt32 id_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ActivityCenterUnlockExternalLinkReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterUnlockExternalLinkReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ActivityCenterUnlockExternalLinkReq* Clone()
		{
			return ((::Proto::ActivityCenterUnlockExternalLinkReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ComponentId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_SET_COMPONENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ActivityCenterUnlockExternalLinkReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterUnlockExternalLinkReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::ActivityCenterUnlockExternalLinkReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterUnlockExternalLinkReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterUnlockExternalLinkReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterUnlockExternalLinkReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ComponentId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_GET_COMPONENTID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_GET_ID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ActivityCenterUnlockExternalLinkReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterUnlockExternalLinkReq*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::ActivityCenterUnlockExternalLinkReq* CreateInstance()
		{
			return ((::Proto::ActivityCenterUnlockExternalLinkReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterUnlockExternalLinkReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterUnlockExternalLinkReq*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERUNLOCKEXTERNALLINKREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
