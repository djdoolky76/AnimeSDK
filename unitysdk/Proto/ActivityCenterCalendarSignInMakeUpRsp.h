#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ActivityCenterCalendarSignInMakeUpReq; }
namespace Proto { class ItemParams; }
namespace System { class String; }

#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x828B570)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x828BAF0)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x828B860)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x828A8F0)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x828AC60)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x828AFA0)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x828AC50)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_GET_COSTITEMS_OFFSET UNITYSDK_OFFSET(0x828B7E0)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x828A520)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x828B7F0)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x828A690)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x828B380)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0x828B390)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x828B6A0)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x828B580)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x828A980)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x828A640)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x828B3B0)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x828A6E0)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x828A6A0)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x828B7D0)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x828B3A0)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x828B830)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x828B540)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x828A3D0)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x828A9F0)
#define PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x828AE60)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterCalendarSignInMakeUpRsp_TypeDefinitionIndex = 28590;

	class ActivityCenterCalendarSignInMakeUpRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterCalendarSignInMakeUpRsp_TypeDefinitionIndex)->GetStaticField(0x1C490, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_costItems_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterCalendarSignInMakeUpRsp_TypeDefinitionIndex)->GetStaticField(0x1C498, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_rewardItems_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterCalendarSignInMakeUpRsp_TypeDefinitionIndex)->GetStaticField(0x1C4A0, 2);
		}
		::Proto::ActivityCenterCalendarSignInMakeUpReq* req_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* rewardItems_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* costItems_; // 0x30
		::System::Int32 retcode_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ActivityCenterCalendarSignInMakeUpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterCalendarSignInMakeUpRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ActivityCenterCalendarSignInMakeUpRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActivityCenterCalendarSignInMakeUpRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::ActivityCenterCalendarSignInMakeUpReq* get_Req()
		{
			return ((::Proto::ActivityCenterCalendarSignInMakeUpReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_GET_REQ_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ActivityCenterCalendarSignInMakeUpRsp* Clone()
		{
			return ((::Proto::ActivityCenterCalendarSignInMakeUpRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ActivityCenterCalendarSignInMakeUpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActivityCenterCalendarSignInMakeUpRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ActivityCenterCalendarSignInMakeUpRsp* CreateInstance()
		{
			return ((::Proto::ActivityCenterCalendarSignInMakeUpRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::ActivityCenterCalendarSignInMakeUpRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterCalendarSignInMakeUpRsp*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_RewardItems()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_GET_REWARDITEMS_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::ActivityCenterCalendarSignInMakeUpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterCalendarSignInMakeUpRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::ActivityCenterCalendarSignInMakeUpReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterCalendarSignInMakeUpReq*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_CostItems()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_GET_COSTITEMS_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::ActivityCenterCalendarSignInMakeUpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterCalendarSignInMakeUpRsp*))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCALENDARSIGNINMAKEUPRSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
