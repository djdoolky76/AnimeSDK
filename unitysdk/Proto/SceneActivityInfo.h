#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SceneActivityInfo_ActivityContentOneofCase.h"
#include "unitysdk/Proto/SceneActivityType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AppraisalCompetitionInfo; }
namespace Proto { class DanceCompetitionInfo; }
namespace Proto { class SceneActivityPlayerInfo; }
namespace Proto { class SceneActivityPlayerMatchInfo; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_SCENEACTIVITYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AD70E0)
#define PROTO_SCENEACTIVITYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AD83B0)
#define PROTO_SCENEACTIVITYINFO_CLEARACTIVITYCONTENT_OFFSET UNITYSDK_OFFSET(0x6AD8FB0)
#define PROTO_SCENEACTIVITYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AD70F0)
#define PROTO_SCENEACTIVITYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6AD91F0)
#define PROTO_SCENEACTIVITYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AD7B40)
#define PROTO_SCENEACTIVITYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AD7CC0)
#define PROTO_SCENEACTIVITYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AD7C40)
#define PROTO_SCENEACTIVITYINFO_GET_ACTIVITYCONTENTCASE_OFFSET UNITYSDK_OFFSET(0x6AD8380)
#define PROTO_SCENEACTIVITYINFO_GET_ACTIVITYENDTIME_OFFSET UNITYSDK_OFFSET(0x6AD83A0)
#define PROTO_SCENEACTIVITYINFO_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x6AD92B0)
#define PROTO_SCENEACTIVITYINFO_GET_ACTIVITYRUNNINGTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6AD7C30)
#define PROTO_SCENEACTIVITYINFO_GET_ACTIVITYSTARTTIME_OFFSET UNITYSDK_OFFSET(0x6AD7600)
#define PROTO_SCENEACTIVITYINFO_GET_ACTIVITYTYPE_OFFSET UNITYSDK_OFFSET(0x6AD9280)
#define PROTO_SCENEACTIVITYINFO_GET_APPRAISALCOMPETITIONINFO_OFFSET UNITYSDK_OFFSET(0x6AD7060)
#define PROTO_SCENEACTIVITYINFO_GET_DANCECOMPETITIONINFO_OFFSET UNITYSDK_OFFSET(0x6AD6FE0)
#define PROTO_SCENEACTIVITYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AD8A50)
#define PROTO_SCENEACTIVITYINFO_GET_FORCESTARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6AD8FD0)
#define PROTO_SCENEACTIVITYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AD8FF0)
#define PROTO_SCENEACTIVITYINFO_GET_PLAYERINFOLIST_OFFSET UNITYSDK_OFFSET(0x6AD92A0)
#define PROTO_SCENEACTIVITYINFO_GET_PLAYERMATCHINFOLIST_OFFSET UNITYSDK_OFFSET(0x6AD8FE0)
#define PROTO_SCENEACTIVITYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AD8B70)
#define PROTO_SCENEACTIVITYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AD86B0)
#define PROTO_SCENEACTIVITYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AD7C50)
#define PROTO_SCENEACTIVITYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AD7BE0)
#define PROTO_SCENEACTIVITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AD6B60)
#define PROTO_SCENEACTIVITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AD7610)
#define PROTO_SCENEACTIVITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AD8CA0)
#define PROTO_SCENEACTIVITYINFO_SET_ACTIVITYENDTIME_OFFSET UNITYSDK_OFFSET(0x6AD7480)
#define PROTO_SCENEACTIVITYINFO_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x6AD8390)
#define PROTO_SCENEACTIVITYINFO_SET_ACTIVITYRUNNINGTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6AD9290)
#define PROTO_SCENEACTIVITYINFO_SET_ACTIVITYSTARTTIME_OFFSET UNITYSDK_OFFSET(0x6AD91E0)
#define PROTO_SCENEACTIVITYINFO_SET_ACTIVITYTYPE_OFFSET UNITYSDK_OFFSET(0x6AD8370)
#define PROTO_SCENEACTIVITYINFO_SET_APPRAISALCOMPETITIONINFO_OFFSET UNITYSDK_OFFSET(0x6AD70C0)
#define PROTO_SCENEACTIVITYINFO_SET_DANCECOMPETITIONINFO_OFFSET UNITYSDK_OFFSET(0x6AD7040)
#define PROTO_SCENEACTIVITYINFO_SET_FORCESTARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6AD8FC0)
#define PROTO_SCENEACTIVITYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AD8A20)
#define PROTO_SCENEACTIVITYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AD8F80)
#define PROTO_SCENEACTIVITYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AD9030)
#define PROTO_SCENEACTIVITYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AD8CE0)
#define PROTO_SCENEACTIVITYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6AD7490)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityInfo_TypeDefinitionIndex = 33316;

	class SceneActivityInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::SceneActivityPlayerMatchInfo*>** StaticGet__repeated_playerMatchInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SceneActivityPlayerMatchInfo*>**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityInfo_TypeDefinitionIndex)->GetStaticField(0x19270, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityInfo_TypeDefinitionIndex)->GetStaticField(0x19278, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SceneActivityPlayerInfo*>** StaticGet__repeated_playerInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SceneActivityPlayerInfo*>**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityInfo_TypeDefinitionIndex)->GetStaticField(0x19280, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneActivityPlayerInfo*>* playerInfoList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneActivityPlayerMatchInfo*>* playerMatchInfoList_; // 0x28
		::System::Object* activityContent_; // 0x30
		::System::Int64 activityRunningTimestamp_; // 0x38
		::System::Int64 activityStartTime_; // 0x40
		::System::Int64 activityEndTime_; // 0x48
		::System::Int64 forceStartTimestamp_; // 0x50
		::Proto::SceneActivityInfo_ActivityContentOneofCase activityContentCase_; // 0x58
		::System::UInt32 activityId_; // 0x5C
		::Proto::SceneActivityType activityType_; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneActivityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::AppraisalCompetitionInfo* get_AppraisalCompetitionInfo()
		{
			return ((::Proto::AppraisalCompetitionInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_GET_APPRAISALCOMPETITIONINFO_OFFSET))(this);
		}

		::System::Void set_AppraisalCompetitionInfo(::Proto::AppraisalCompetitionInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalCompetitionInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_SET_APPRAISALCOMPETITIONINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ActivityEndTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_SET_ACTIVITYENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_ActivityStartTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_GET_ACTIVITYSTARTTIME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SceneActivityInfo* CreateInstance()
		{
			return ((::Proto::SceneActivityInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Int64 get_ActivityRunningTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_GET_ACTIVITYRUNNINGTIMESTAMP_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneActivityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::DanceCompetitionInfo* get_DanceCompetitionInfo()
		{
			return ((::Proto::DanceCompetitionInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_GET_DANCECOMPETITIONINFO_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneActivityInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityInfo*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ActivityType(::Proto::SceneActivityType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityType))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_SET_ACTIVITYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneActivityInfo_ActivityContentOneofCase get_ActivityContentCase()
		{
			return ((::Proto::SceneActivityInfo_ActivityContentOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_GET_ACTIVITYCONTENTCASE_OFFSET))(this);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_ActivityEndTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_GET_ACTIVITYENDTIME_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneActivityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void ClearActivityContent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_CLEARACTIVITYCONTENT_OFFSET))(this);
		}

		::System::Void set_DanceCompetitionInfo(::Proto::DanceCompetitionInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_SET_DANCECOMPETITIONINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ForceStartTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_SET_FORCESTARTTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_ForceStartTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_GET_FORCESTARTTIMESTAMP_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneActivityPlayerMatchInfo*>* get_PlayerMatchInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneActivityPlayerMatchInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_GET_PLAYERMATCHINFOLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityInfo*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ActivityStartTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_SET_ACTIVITYSTARTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneActivityInfo* Clone()
		{
			return ((::Proto::SceneActivityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_CLONE_OFFSET))(this);
		}

		::Proto::SceneActivityType get_ActivityType()
		{
			return ((::Proto::SceneActivityType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_GET_ACTIVITYTYPE_OFFSET))(this);
		}

		::System::Void set_ActivityRunningTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_SET_ACTIVITYRUNNINGTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneActivityPlayerInfo*>* get_PlayerInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneActivityPlayerInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_GET_PLAYERINFOLIST_OFFSET))(this);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYINFO_GET_ACTIVITYID_OFFSET))(this);
		}
	};
}
