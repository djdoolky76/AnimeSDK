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

#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x659A630)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x659A210)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x659A3C0)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x659AB70)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x659A8B0)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x659A7A0)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x659A740)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x659A200)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_GET_COMPONENTID_OFFSET UNITYSDK_OFFSET(0x659AB60)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_GET_DAY_OFFSET UNITYSDK_OFFSET(0x659A460)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x659A4B0)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x659AF90)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x659A970)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x659A5D0)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x659AC00)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x659A860)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x659AAA0)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x659AD20)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x659A470)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x659AB50)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_SET_COMPONENTID_OFFSET UNITYSDK_OFFSET(0x659A960)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_SET_DAY_OFFSET UNITYSDK_OFFSET(0x659AB40)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x659A710)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x659A600)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x659A640)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x659A750)
#define PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x659A3A0)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterClaimSignInRewardReq_TypeDefinitionIndex = 30392;

	class ActivityCenterClaimSignInRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterClaimSignInRewardReq_TypeDefinitionIndex)->GetStaticField(0x157B8, 2);
		}
		::System::UInt32 activityId_; // 0x20
		::System::UInt32 day_; // 0x24
		::System::UInt32 componentId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ActivityCenterClaimSignInRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimSignInRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_Day()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_GET_DAY_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ActivityCenterClaimSignInRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimSignInRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ActivityCenterClaimSignInRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterClaimSignInRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterClaimSignInRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimSignInRewardReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterClaimSignInRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterClaimSignInRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::ActivityCenterClaimSignInRewardReq* CreateInstance()
		{
			return ((::Proto::ActivityCenterClaimSignInRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ComponentId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_SET_COMPONENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Day(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_SET_DAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ComponentId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_GET_COMPONENTID_OFFSET))(this);
		}

		::Proto::ActivityCenterClaimSignInRewardReq* Clone()
		{
			return ((::Proto::ActivityCenterClaimSignInRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ActivityCenterClaimSignInRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimSignInRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMSIGNINREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
