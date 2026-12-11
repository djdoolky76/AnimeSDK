#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Condition; }
namespace Proto { class ConjunctiveNormalForm; }
namespace System { class String; }

#define PROTO_DAILYTASK_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x822FAA0)
#define PROTO_DAILYTASK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8230600)
#define PROTO_DAILYTASK_CLEAR_OFFSET UNITYSDK_OFFSET(0x822FD40)
#define PROTO_DAILYTASK_CLONE_OFFSET UNITYSDK_OFFSET(0x8230D60)
#define PROTO_DAILYTASK_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x822FAC0)
#define PROTO_DAILYTASK_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x8230130)
#define PROTO_DAILYTASK_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8230BD0)
#define PROTO_DAILYTASK_EQUALS_OFFSET UNITYSDK_OFFSET(0x8230D10)
#define PROTO_DAILYTASK_GET_ADDEXP_OFFSET UNITYSDK_OFFSET(0x8230520)
#define PROTO_DAILYTASK_GET_BASEREWARD_OFFSET UNITYSDK_OFFSET(0x8230FC0)
#define PROTO_DAILYTASK_GET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0x8230DD0)
#define PROTO_DAILYTASK_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x822FC20)
#define PROTO_DAILYTASK_GET_EXPNUM_OFFSET UNITYSDK_OFFSET(0x8230DE0)
#define PROTO_DAILYTASK_GET_EXPTIMES_OFFSET UNITYSDK_OFFSET(0x8230510)
#define PROTO_DAILYTASK_GET_FINISHCONDITION_OFFSET UNITYSDK_OFFSET(0x8230120)
#define PROTO_DAILYTASK_GET_GUID_OFFSET UNITYSDK_OFFSET(0x8230D30)
#define PROTO_DAILYTASK_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0x8230FB0)
#define PROTO_DAILYTASK_GET_MISSIONID_OFFSET UNITYSDK_OFFSET(0x8230F70)
#define PROTO_DAILYTASK_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8230F20)
#define PROTO_DAILYTASK_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0x8230190)
#define PROTO_DAILYTASK_GET_REWARDTIMES_OFFSET UNITYSDK_OFFSET(0x8230FA0)
#define PROTO_DAILYTASK_GET_TARGETPROGRESS_OFFSET UNITYSDK_OFFSET(0x822FF20)
#define PROTO_DAILYTASK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8230DF0)
#define PROTO_DAILYTASK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82301A0)
#define PROTO_DAILYTASK_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8230A30)
#define PROTO_DAILYTASK_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x822FB70)
#define PROTO_DAILYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x822FF30)
#define PROTO_DAILYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8230FD0)
#define PROTO_DAILYTASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x822FBE0)
#define PROTO_DAILYTASK_SET_ADDEXP_OFFSET UNITYSDK_OFFSET(0x8230D00)
#define PROTO_DAILYTASK_SET_BASEREWARD_OFFSET UNITYSDK_OFFSET(0x8230A20)
#define PROTO_DAILYTASK_SET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0x8230F60)
#define PROTO_DAILYTASK_SET_EXPNUM_OFFSET UNITYSDK_OFFSET(0x8230F80)
#define PROTO_DAILYTASK_SET_EXPTIMES_OFFSET UNITYSDK_OFFSET(0x8230D50)
#define PROTO_DAILYTASK_SET_FINISHCONDITION_OFFSET UNITYSDK_OFFSET(0x8230150)
#define PROTO_DAILYTASK_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0x8230140)
#define PROTO_DAILYTASK_SET_MISSIONID_OFFSET UNITYSDK_OFFSET(0x8230F90)
#define PROTO_DAILYTASK_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0x822FAB0)
#define PROTO_DAILYTASK_SET_REWARDTIMES_OFFSET UNITYSDK_OFFSET(0x8230D20)
#define PROTO_DAILYTASK_SET_TARGETPROGRESS_OFFSET UNITYSDK_OFFSET(0x82303B0)
#define PROTO_DAILYTASK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8230160)
#define PROTO_DAILYTASK_WRITETO_OFFSET UNITYSDK_OFFSET(0x822FA70)
#define PROTO_DAILYTASK__CCTOR_OFFSET UNITYSDK_OFFSET(0x8230530)
#define PROTO_DAILYTASK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x822FBC0)
#define PROTO_DAILYTASK__CTOR_OFFSET UNITYSDK_OFFSET(0x82303C0)

namespace Proto
{
	inline static constexpr unsigned int DailyTask_TypeDefinitionIndex = 28393;

	class DailyTask : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DailyTask_TypeDefinitionIndex)->GetStaticField(0x14590, 2);
		}
		::Proto::ConjunctiveNormalForm* finishCondition_; // 0x20
		::Proto::Condition* progress_; // 0x28
		::System::UInt32 addExp_; // 0x30
		::System::UInt32 targetProgress_; // 0x34
		::System::Int32 index; // 0x38
		::System::UInt32 currentProgress_; // 0x3C
		::System::UInt32 baseReward_; // 0x40
		::System::UInt32 rewardTimes_; // 0x44
		::System::UInt32 expNum_; // 0x48
		::System::Boolean isFinish_; // 0x4C
		::System::Byte _padding0[0x3];
		::System::UInt32 missionId_; // 0x50
		::System::UInt32 expTimes_; // 0x54

		::System::Void _ctor(::Proto::DailyTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyTask*))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYTASK__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Progress(::Proto::Condition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition*))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_SET_PROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::DailyTask* CreateInstance()
		{
			return ((::Proto::DailyTask*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_TargetProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_GET_TARGETPROGRESS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ConjunctiveNormalForm* get_FinishCondition()
		{
			return ((::Proto::ConjunctiveNormalForm*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_GET_FINISHCONDITION_OFFSET))(this);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::Void set_IsFinish(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_SET_ISFINISH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FinishCondition(::Proto::ConjunctiveNormalForm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConjunctiveNormalForm*))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_SET_FINISHCONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DailyTask*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DailyTask*&))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::Condition* get_Progress()
		{
			return ((::Proto::Condition*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_GET_PROGRESS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::DailyTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyTask*))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TargetProgress(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_SET_TARGETPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ExpTimes()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_GET_EXPTIMES_OFFSET))(this);
		}

		::System::UInt32 get_AddExp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_GET_ADDEXP_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_BaseReward(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_SET_BASEREWARD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::DailyTask*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyTask*&))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_AddExp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_SET_ADDEXP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::DailyTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyTask*))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::DailyTask* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DailyTask*))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_RewardTimes(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_SET_REWARDTIMES_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_GET_GUID_OFFSET))(this);
		}

		::System::Void set_ExpTimes(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_SET_EXPTIMES_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::DailyTask* Clone()
		{
			return ((::Proto::DailyTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_CurrentProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_GET_CURRENTPROGRESS_OFFSET))(this);
		}

		::System::UInt32 get_ExpNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_GET_EXPNUM_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_GET_PARSER_OFFSET))();
		}

		::System::Void set_CurrentProgress(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_SET_CURRENTPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MissionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_GET_MISSIONID_OFFSET))(this);
		}

		::System::Void set_ExpNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_SET_EXPNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MissionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_SET_MISSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RewardTimes()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_GET_REWARDTIMES_OFFSET))(this);
		}

		::System::Boolean get_IsFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_GET_ISFINISH_OFFSET))(this);
		}

		::System::UInt32 get_BaseReward()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_GET_BASEREWARD_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
