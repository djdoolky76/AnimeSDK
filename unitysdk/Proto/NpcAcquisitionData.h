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
namespace Proto { class NpcResidentDaysReachData; }
namespace System { class String; }

#define PROTO_NPCACQUISITIONDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70A0D60)
#define PROTO_NPCACQUISITIONDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70A1A80)
#define PROTO_NPCACQUISITIONDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x70A1280)
#define PROTO_NPCACQUISITIONDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x70A1F20)
#define PROTO_NPCACQUISITIONDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70A2B30)
#define PROTO_NPCACQUISITIONDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70A1400)
#define PROTO_NPCACQUISITIONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x70A1780)
#define PROTO_NPCACQUISITIONDATA_GET_ACTUALRESIDENTDAYS_OFFSET UNITYSDK_OFFSET(0x70A2AD0)
#define PROTO_NPCACQUISITIONDATA_GET_DAYSSINCEFIRSTMOVEIN_OFFSET UNITYSDK_OFFSET(0x70A0EC0)
#define PROTO_NPCACQUISITIONDATA_GET_DAYSSINCELASTMOVEIN_OFFSET UNITYSDK_OFFSET(0x70A1270)
#define PROTO_NPCACQUISITIONDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70A0D70)
#define PROTO_NPCACQUISITIONDATA_GET_FIRSTLANDTIME_OFFSET UNITYSDK_OFFSET(0x70A1260)
#define PROTO_NPCACQUISITIONDATA_GET_ISBUILDINGHOUSEPROCESSTERMINATED_OFFSET UNITYSDK_OFFSET(0x70A0E90)
#define PROTO_NPCACQUISITIONDATA_GET_ISFINISHEXCHANGINGCONTACT_OFFSET UNITYSDK_OFFSET(0x70A1EF0)
#define PROTO_NPCACQUISITIONDATA_GET_ISFINISHSECONDENCOUNTER_OFFSET UNITYSDK_OFFSET(0x70A13F0)
#define PROTO_NPCACQUISITIONDATA_GET_ISFROMSTELLARSEA_OFFSET UNITYSDK_OFFSET(0x70A1930)
#define PROTO_NPCACQUISITIONDATA_GET_ISINVITED_OFFSET UNITYSDK_OFFSET(0x70A2CA0)
#define PROTO_NPCACQUISITIONDATA_GET_ISLEAVEFIRSTINTERACTIONSCENE_OFFSET UNITYSDK_OFFSET(0x70A2C80)
#define PROTO_NPCACQUISITIONDATA_GET_ISLEAVESECONDINTERACTIONSCENE_OFFSET UNITYSDK_OFFSET(0x70A0EB0)
#define PROTO_NPCACQUISITIONDATA_GET_ISRECVENOUGHSTARBEACON_OFFSET UNITYSDK_OFFSET(0x70A1760)
#define PROTO_NPCACQUISITIONDATA_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x70A1A70)
#define PROTO_NPCACQUISITIONDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70A16E0)
#define PROTO_NPCACQUISITIONDATA_GET_RESIDENTDAYSREACHLIST_OFFSET UNITYSDK_OFFSET(0x70A1F80)
#define PROTO_NPCACQUISITIONDATA_GET_TAKETENTTIME_OFFSET UNITYSDK_OFFSET(0x70A1920)
#define PROTO_NPCACQUISITIONDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70A17C0)
#define PROTO_NPCACQUISITIONDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70A1130)
#define PROTO_NPCACQUISITIONDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70A1710)
#define PROTO_NPCACQUISITIONDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70A2AE0)
#define PROTO_NPCACQUISITIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70A1F90)
#define PROTO_NPCACQUISITIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70A2240)
#define PROTO_NPCACQUISITIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70A18F0)
#define PROTO_NPCACQUISITIONDATA_SET_ACTUALRESIDENTDAYS_OFFSET UNITYSDK_OFFSET(0x70A1770)
#define PROTO_NPCACQUISITIONDATA_SET_DAYSSINCEFIRSTMOVEIN_OFFSET UNITYSDK_OFFSET(0x70A2C90)
#define PROTO_NPCACQUISITIONDATA_SET_DAYSSINCELASTMOVEIN_OFFSET UNITYSDK_OFFSET(0x70A2AC0)
#define PROTO_NPCACQUISITIONDATA_SET_FIRSTLANDTIME_OFFSET UNITYSDK_OFFSET(0x70A2C70)
#define PROTO_NPCACQUISITIONDATA_SET_ISBUILDINGHOUSEPROCESSTERMINATED_OFFSET UNITYSDK_OFFSET(0x70A1F10)
#define PROTO_NPCACQUISITIONDATA_SET_ISFINISHEXCHANGINGCONTACT_OFFSET UNITYSDK_OFFSET(0x70A0D20)
#define PROTO_NPCACQUISITIONDATA_SET_ISFINISHSECONDENCOUNTER_OFFSET UNITYSDK_OFFSET(0x70A1240)
#define PROTO_NPCACQUISITIONDATA_SET_ISFROMSTELLARSEA_OFFSET UNITYSDK_OFFSET(0x70A2B20)
#define PROTO_NPCACQUISITIONDATA_SET_ISINVITED_OFFSET UNITYSDK_OFFSET(0x70A0EA0)
#define PROTO_NPCACQUISITIONDATA_SET_ISLEAVEFIRSTINTERACTIONSCENE_OFFSET UNITYSDK_OFFSET(0x70A2C60)
#define PROTO_NPCACQUISITIONDATA_SET_ISLEAVESECONDINTERACTIONSCENE_OFFSET UNITYSDK_OFFSET(0x70A16D0)
#define PROTO_NPCACQUISITIONDATA_SET_ISRECVENOUGHSTARBEACON_OFFSET UNITYSDK_OFFSET(0x70A1F70)
#define PROTO_NPCACQUISITIONDATA_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x70A1F00)
#define PROTO_NPCACQUISITIONDATA_SET_TAKETENTTIME_OFFSET UNITYSDK_OFFSET(0x70A1250)
#define PROTO_NPCACQUISITIONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70A1790)
#define PROTO_NPCACQUISITIONDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x70A0D30)
#define PROTO_NPCACQUISITIONDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x70A1940)
#define PROTO_NPCACQUISITIONDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70A1060)
#define PROTO_NPCACQUISITIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x70A0ED0)

namespace Proto
{
	inline static constexpr unsigned int NpcAcquisitionData_TypeDefinitionIndex = 35695;

	class NpcAcquisitionData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcResidentDaysReachData*>** StaticGet__repeated_residentDaysReachList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcResidentDaysReachData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcAcquisitionData_TypeDefinitionIndex)->GetStaticField(0x11610, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAcquisitionData_TypeDefinitionIndex)->GetStaticField(0x11618, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcResidentDaysReachData*>* residentDaysReachList_; // 0x20
		::System::UInt32 daysSinceFirstMoveIn_; // 0x28
		::System::UInt32 npcCfgId_; // 0x2C
		::System::UInt32 daysSinceLastMoveIn_; // 0x30
		::System::Boolean isRecvEnoughStarBeacon_; // 0x34
		::System::Boolean isBuildingHouseProcessTerminated_; // 0x35
		::System::Boolean isLeaveFirstInteractionScene_; // 0x36
		::System::Boolean isLeaveSecondInteractionScene_; // 0x37
		::System::UInt64 takeTentTime_; // 0x38
		::System::UInt64 firstLandTime_; // 0x40
		::System::UInt32 actualResidentDays_; // 0x48
		::System::Boolean isFinishSecondEncounter_; // 0x4C
		::System::Boolean isInvited_; // 0x4D
		::System::Boolean isFromStellarSea_; // 0x4E
		::System::Boolean isFinishExchangingContact_; // 0x4F

		::System::Void _ctor(::Proto::NpcAcquisitionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAcquisitionData*))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA__CCTOR_OFFSET))();
		}

		::System::Void set_IsFinishExchangingContact(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_SET_ISFINISHEXCHANGINGCONTACT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_IsBuildingHouseProcessTerminated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_GET_ISBUILDINGHOUSEPROCESSTERMINATED_OFFSET))(this);
		}

		::System::Void set_IsInvited(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_SET_ISINVITED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsLeaveSecondInteractionScene()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_GET_ISLEAVESECONDINTERACTIONSCENE_OFFSET))(this);
		}

		::System::UInt32 get_DaysSinceFirstMoveIn()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_GET_DAYSSINCEFIRSTMOVEIN_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcAcquisitionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAcquisitionData*))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsFinishSecondEncounter(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_SET_ISFINISHSECONDENCOUNTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TakeTentTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_SET_TAKETENTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_FirstLandTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_GET_FIRSTLANDTIME_OFFSET))(this);
		}

		::System::UInt32 get_DaysSinceLastMoveIn()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_GET_DAYSSINCELASTMOVEIN_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_IsFinishSecondEncounter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_GET_ISFINISHSECONDENCOUNTER_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAcquisitionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAcquisitionData*))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsLeaveSecondInteractionScene(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_SET_ISLEAVESECONDINTERACTIONSCENE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcAcquisitionData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAcquisitionData*&))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_IsRecvEnoughStarBeacon()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_GET_ISRECVENOUGHSTARBEACON_OFFSET))(this);
		}

		::System::Void set_ActualResidentDays(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_SET_ACTUALRESIDENTDAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcAcquisitionData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAcquisitionData*))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_TakeTentTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_GET_TAKETENTTIME_OFFSET))(this);
		}

		::System::Boolean get_IsFromStellarSea()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_GET_ISFROMSTELLARSEA_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsFinishExchangingContact()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_GET_ISFINISHEXCHANGINGCONTACT_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsBuildingHouseProcessTerminated(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_SET_ISBUILDINGHOUSEPROCESSTERMINATED_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcAcquisitionData* Clone()
		{
			return ((::Proto::NpcAcquisitionData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_IsRecvEnoughStarBeacon(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_SET_ISRECVENOUGHSTARBEACON_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcResidentDaysReachData*>* get_ResidentDaysReachList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcResidentDaysReachData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_GET_RESIDENTDAYSREACHLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_DaysSinceLastMoveIn(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_SET_DAYSSINCELASTMOVEIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ActualResidentDays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_GET_ACTUALRESIDENTDAYS_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAcquisitionData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAcquisitionData*&))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsFromStellarSea(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_SET_ISFROMSTELLARSEA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcAcquisitionData* CreateInstance()
		{
			return ((::Proto::NpcAcquisitionData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_IsLeaveFirstInteractionScene(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_SET_ISLEAVEFIRSTINTERACTIONSCENE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FirstLandTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_SET_FIRSTLANDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsLeaveFirstInteractionScene()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_GET_ISLEAVEFIRSTINTERACTIONSCENE_OFFSET))(this);
		}

		::System::Void set_DaysSinceFirstMoveIn(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_SET_DAYSSINCEFIRSTMOVEIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsInvited()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACQUISITIONDATA_GET_ISINVITED_OFFSET))(this);
		}
	};
}
