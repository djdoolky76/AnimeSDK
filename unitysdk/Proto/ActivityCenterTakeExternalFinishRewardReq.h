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

#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80CAFA0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80CB400)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x80CAFC0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x80CB280)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80CACD0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80CAC10)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x80CAE30)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x80CAFB0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80CB090)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80CADF0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80CAE40)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80CACB0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80CAB10)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80CAD80)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80CB3A0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80CB4B0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80CB5C0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x80CACC0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80CB480)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x80CAF70)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x80CB1B0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80CADD0)
#define PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x80CB050)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterTakeExternalFinishRewardReq_TypeDefinitionIndex = 40696;

	class ActivityCenterTakeExternalFinishRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterTakeExternalFinishRewardReq_TypeDefinitionIndex)->GetStaticField(0x1C518, 2);
		}
		::System::UInt32 activityId_; // 0x20

		::System::Void _ctor(::Proto::ActivityCenterTakeExternalFinishRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeExternalFinishRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ActivityCenterTakeExternalFinishRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeExternalFinishRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::ActivityCenterTakeExternalFinishRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeExternalFinishRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::ActivityCenterTakeExternalFinishRewardReq* CreateInstance()
		{
			return ((::Proto::ActivityCenterTakeExternalFinishRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ActivityCenterTakeExternalFinishRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterTakeExternalFinishRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::ActivityCenterTakeExternalFinishRewardReq* Clone()
		{
			return ((::Proto::ActivityCenterTakeExternalFinishRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterTakeExternalFinishRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterTakeExternalFinishRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterTakeExternalFinishRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeExternalFinishRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERTAKEEXTERNALFINISHREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
