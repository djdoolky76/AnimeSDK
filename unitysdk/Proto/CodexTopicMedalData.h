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

#define PROTO_CODEXTOPICMEDALDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62D1C30)
#define PROTO_CODEXTOPICMEDALDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62D2480)
#define PROTO_CODEXTOPICMEDALDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x62D2360)
#define PROTO_CODEXTOPICMEDALDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x62D1650)
#define PROTO_CODEXTOPICMEDALDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62D2290)
#define PROTO_CODEXTOPICMEDALDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62D1910)
#define PROTO_CODEXTOPICMEDALDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x62D1510)
#define PROTO_CODEXTOPICMEDALDATA_GET_ADDTOTALSCORE_OFFSET UNITYSDK_OFFSET(0x62D17D0)
#define PROTO_CODEXTOPICMEDALDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62D1C70)
#define PROTO_CODEXTOPICMEDALDATA_GET_ISREWARDSTAKEN_OFFSET UNITYSDK_OFFSET(0x62D2210)
#define PROTO_CODEXTOPICMEDALDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x62D2320)
#define PROTO_CODEXTOPICMEDALDATA_GET_NEEDMANDATORYNUM_OFFSET UNITYSDK_OFFSET(0x62D1D90)
#define PROTO_CODEXTOPICMEDALDATA_GET_NEEDTOPICNUM_OFFSET UNITYSDK_OFFSET(0x62D1BF0)
#define PROTO_CODEXTOPICMEDALDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62D2330)
#define PROTO_CODEXTOPICMEDALDATA_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x62D1BA0)
#define PROTO_CODEXTOPICMEDALDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62D1AB0)
#define PROTO_CODEXTOPICMEDALDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62D17E0)
#define PROTO_CODEXTOPICMEDALDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62D16C0)
#define PROTO_CODEXTOPICMEDALDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62D2220)
#define PROTO_CODEXTOPICMEDALDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62D1520)
#define PROTO_CODEXTOPICMEDALDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62D1DA0)
#define PROTO_CODEXTOPICMEDALDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62D21E0)
#define PROTO_CODEXTOPICMEDALDATA_SET_ADDTOTALSCORE_OFFSET UNITYSDK_OFFSET(0x62D1C60)
#define PROTO_CODEXTOPICMEDALDATA_SET_ISREWARDSTAKEN_OFFSET UNITYSDK_OFFSET(0x62D2280)
#define PROTO_CODEXTOPICMEDALDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x62D1C50)
#define PROTO_CODEXTOPICMEDALDATA_SET_NEEDMANDATORYNUM_OFFSET UNITYSDK_OFFSET(0x62D1BE0)
#define PROTO_CODEXTOPICMEDALDATA_SET_NEEDTOPICNUM_OFFSET UNITYSDK_OFFSET(0x62D1C40)
#define PROTO_CODEXTOPICMEDALDATA_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x62D2270)
#define PROTO_CODEXTOPICMEDALDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62D1BB0)
#define PROTO_CODEXTOPICMEDALDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x62D1C00)
#define PROTO_CODEXTOPICMEDALDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x62D26A0)
#define PROTO_CODEXTOPICMEDALDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62D1730)
#define PROTO_CODEXTOPICMEDALDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x62D14F0)

namespace Proto
{
	inline static constexpr unsigned int CodexTopicMedalData_TypeDefinitionIndex = 28779;

	class CodexTopicMedalData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTopicMedalData_TypeDefinitionIndex)->GetStaticField(0x12608, 2);
		}
		::Proto::RewardItems* rewards_; // 0x20
		::System::UInt32 level_; // 0x28
		::System::UInt32 needMandatoryNum_; // 0x2C
		::System::UInt32 needTopicNum_; // 0x30
		::System::UInt32 addTotalScore_; // 0x34
		::System::Boolean isRewardsTaken_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CodexTopicMedalData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTopicMedalData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CodexTopicMedalData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTopicMedalData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CodexTopicMedalData* Clone()
		{
			return ((::Proto::CodexTopicMedalData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_AddTotalScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_GET_ADDTOTALSCORE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::CodexTopicMedalData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTopicMedalData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::CodexTopicMedalData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTopicMedalData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_GET_REWARDS_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_NeedMandatoryNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_SET_NEEDMANDATORYNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NeedTopicNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_GET_NEEDTOPICNUM_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NeedTopicNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_SET_NEEDTOPICNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AddTotalScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_SET_ADDTOTALSCORE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_NeedMandatoryNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_GET_NEEDMANDATORYNUM_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean get_IsRewardsTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_GET_ISREWARDSTAKEN_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTopicMedalData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTopicMedalData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsRewardsTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_SET_ISREWARDSTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CodexTopicMedalData* CreateInstance()
		{
			return ((::Proto::CodexTopicMedalData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_GET_LEVEL_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTopicMedalData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTopicMedalData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICMEDALDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
