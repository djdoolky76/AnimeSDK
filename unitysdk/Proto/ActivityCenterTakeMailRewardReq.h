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

#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62AD0C0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62AD440)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x62AD1C0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x62AD2C0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62AD0D0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62ACCE0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x62AD1B0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x62AD360)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_GET_COMPONENTID_OFFSET UNITYSDK_OFFSET(0x62ACB70)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62ACF40)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62ACA00)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62ACA40)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62AC9C0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62ACBD0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62ACB80)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62AC940)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62ACD90)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62AD250)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x62AD0B0)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_SET_COMPONENTID_OFFSET UNITYSDK_OFFSET(0x62AD350)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62AD290)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x62AD180)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x62AD370)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62AD060)
#define PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x62AC9E0)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterTakeMailRewardReq_TypeDefinitionIndex = 26389;

	class ActivityCenterTakeMailRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterTakeMailRewardReq_TypeDefinitionIndex)->GetStaticField(0x11E80, 2);
		}
		::System::UInt32 componentId_; // 0x20
		::System::UInt32 activityId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ActivityCenterTakeMailRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeMailRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::ActivityCenterTakeMailRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeMailRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ComponentId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_GET_COMPONENTID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterTakeMailRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterTakeMailRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::ActivityCenterTakeMailRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeMailRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ActivityCenterTakeMailRewardReq* CreateInstance()
		{
			return ((::Proto::ActivityCenterTakeMailRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ActivityCenterTakeMailRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterTakeMailRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::ActivityCenterTakeMailRewardReq* Clone()
		{
			return ((::Proto::ActivityCenterTakeMailRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_ComponentId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_SET_COMPONENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterTakeMailRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeMailRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEMAILREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
