#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CountProgress; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62E9070)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62E93F0)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x62E8A30)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x62E8C00)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62E97A0)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62E8990)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x62E9850)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62E8EA0)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_GET_ISREWARDSTAKEN_OFFSET UNITYSDK_OFFSET(0x62E94E0)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x62E8FC0)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62E9A10)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0x62E9080)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x62E9510)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62E9860)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62E9220)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62E8CF0)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62E9810)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62E9090)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62E9520)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62E8E70)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_SET_ISREWARDSTAKEN_OFFSET UNITYSDK_OFFSET(0x62E9500)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x62E8FF0)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0x62E9000)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x62E94F0)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62E9010)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x62E9040)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x62E9350)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62E8DC0)
#define PROTO_CODEXSUBTYPEPROGRESSGOALDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x62E8FD0)

namespace Proto
{
	inline static constexpr unsigned int CodexSubTypeProgressGoalData_TypeDefinitionIndex = 28844;

	class CodexSubTypeProgressGoalData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexSubTypeProgressGoalData_TypeDefinitionIndex)->GetStaticField(0x12AD0, 2);
		}
		::Proto::RewardItems* rewards_; // 0x20
		::Proto::CountProgress* progress_; // 0x28
		::System::Boolean isRewardsTaken_; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 level_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CodexSubTypeProgressGoalData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSubTypeProgressGoalData*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::CodexSubTypeProgressGoalData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSubTypeProgressGoalData*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CodexSubTypeProgressGoalData* Clone()
		{
			return ((::Proto::CodexSubTypeProgressGoalData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_GET_LEVEL_OFFSET))(this);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Progress(::Proto::CountProgress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CountProgress*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_SET_PROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::CodexSubTypeProgressGoalData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSubTypeProgressGoalData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CountProgress* get_Progress()
		{
			return ((::Proto::CountProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_GET_PROGRESS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsRewardsTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_GET_ISREWARDSTAKEN_OFFSET))(this);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsRewardsTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_SET_ISREWARDSTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_GET_REWARDS_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CodexSubTypeProgressGoalData* CreateInstance()
		{
			return ((::Proto::CodexSubTypeProgressGoalData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CodexSubTypeProgressGoalData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexSubTypeProgressGoalData*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::CodexSubTypeProgressGoalData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSubTypeProgressGoalData*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexSubTypeProgressGoalData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexSubTypeProgressGoalData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEPROGRESSGOALDATA_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
