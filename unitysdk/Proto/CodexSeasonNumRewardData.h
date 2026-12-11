#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_CODEXSEASONNUMREWARDDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EE0630)
#define PROTO_CODEXSEASONNUMREWARDDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EE0C70)
#define PROTO_CODEXSEASONNUMREWARDDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EE0290)
#define PROTO_CODEXSEASONNUMREWARDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7EE0A50)
#define PROTO_CODEXSEASONNUMREWARDDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EE0650)
#define PROTO_CODEXSEASONNUMREWARDDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EE0420)
#define PROTO_CODEXSEASONNUMREWARDDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EE0640)
#define PROTO_CODEXSEASONNUMREWARDDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7EE0EA0)
#define PROTO_CODEXSEASONNUMREWARDDATA_GET_CURRENTCOUNT_OFFSET UNITYSDK_OFFSET(0x7EE1040)
#define PROTO_CODEXSEASONNUMREWARDDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EDFBF0)
#define PROTO_CODEXSEASONNUMREWARDDATA_GET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x7EE1070)
#define PROTO_CODEXSEASONNUMREWARDDATA_GET_ISSEASONOPENED_OFFSET UNITYSDK_OFFSET(0x7EE1050)
#define PROTO_CODEXSEASONNUMREWARDDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x7EE0910)
#define PROTO_CODEXSEASONNUMREWARDDATA_GET_NUM_OFFSET UNITYSDK_OFFSET(0x7EDFD20)
#define PROTO_CODEXSEASONNUMREWARDDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EE0780)
#define PROTO_CODEXSEASONNUMREWARDDATA_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7EE05F0)
#define PROTO_CODEXSEASONNUMREWARDDATA_GET_SEASONID_OFFSET UNITYSDK_OFFSET(0x7EE1030)
#define PROTO_CODEXSEASONNUMREWARDDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EE0920)
#define PROTO_CODEXSEASONNUMREWARDDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EE0810)
#define PROTO_CODEXSEASONNUMREWARDDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EE03B0)
#define PROTO_CODEXSEASONNUMREWARDDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EE0700)
#define PROTO_CODEXSEASONNUMREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EE0EB0)
#define PROTO_CODEXSEASONNUMREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EDFD40)
#define PROTO_CODEXSEASONNUMREWARDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EDFBB0)
#define PROTO_CODEXSEASONNUMREWARDDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7EE07C0)
#define PROTO_CODEXSEASONNUMREWARDDATA_SET_CURRENTCOUNT_OFFSET UNITYSDK_OFFSET(0x7EE05E0)
#define PROTO_CODEXSEASONNUMREWARDDATA_SET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x7EDFD10)
#define PROTO_CODEXSEASONNUMREWARDDATA_SET_ISSEASONOPENED_OFFSET UNITYSDK_OFFSET(0x7EE07D0)
#define PROTO_CODEXSEASONNUMREWARDDATA_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x7EDFD30)
#define PROTO_CODEXSEASONNUMREWARDDATA_SET_NUM_OFFSET UNITYSDK_OFFSET(0x7EE05D0)
#define PROTO_CODEXSEASONNUMREWARDDATA_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7EE0770)
#define PROTO_CODEXSEASONNUMREWARDDATA_SET_SEASONID_OFFSET UNITYSDK_OFFSET(0x7EE1060)
#define PROTO_CODEXSEASONNUMREWARDDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EE07E0)
#define PROTO_CODEXSEASONNUMREWARDDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EE0600)
#define PROTO_CODEXSEASONNUMREWARDDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EE0BA0)
#define PROTO_CODEXSEASONNUMREWARDDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EE0AE0)
#define PROTO_CODEXSEASONNUMREWARDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7EE0750)

namespace Proto
{
	inline static constexpr unsigned int CodexSeasonNumRewardData_TypeDefinitionIndex = 39609;

	class CodexSeasonNumRewardData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexSeasonNumRewardData_TypeDefinitionIndex)->GetStaticField(0x1B508, 2);
		}
		::Proto::RewardItems* rewards_; // 0x20
		::System::Boolean isRewardTaken_; // 0x28
		::System::Boolean isUnlocked_; // 0x29
		::System::Boolean isSeasonOpened_; // 0x2A
		::System::Byte _padding0[0x1];
		::System::UInt32 configId_; // 0x2C
		::System::UInt32 seasonId_; // 0x30
		::System::UInt32 currentCount_; // 0x34
		::System::UInt32 num_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CodexSeasonNumRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSeasonNumRewardData*))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_IsRewardTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_SET_ISREWARDTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Num()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_GET_NUM_OFFSET))(this);
		}

		::System::Void set_IsUnlocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_SET_ISUNLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::CodexSeasonNumRewardData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSeasonNumRewardData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Num(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_SET_NUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CurrentCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_SET_CURRENTCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_GET_REWARDS_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CodexSeasonNumRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexSeasonNumRewardData*))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CodexSeasonNumRewardData* CreateInstance()
		{
			return ((::Proto::CodexSeasonNumRewardData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsSeasonOpened(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_SET_ISSEASONOPENED_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CodexSeasonNumRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSeasonNumRewardData*))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_GET_ISUNLOCKED_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CodexSeasonNumRewardData* Clone()
		{
			return ((::Proto::CodexSeasonNumRewardData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_SeasonId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_GET_SEASONID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexSeasonNumRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSeasonNumRewardData*))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_CurrentCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_GET_CURRENTCOUNT_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexSeasonNumRewardData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexSeasonNumRewardData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsSeasonOpened()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_GET_ISSEASONOPENED_OFFSET))(this);
		}

		::System::Void set_SeasonId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_SET_SEASONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsRewardTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATA_GET_ISREWARDTAKEN_OFFSET))(this);
		}
	};
}
