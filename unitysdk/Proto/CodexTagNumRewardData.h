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

#define PROTO_CODEXTAGNUMREWARDDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BF8940)
#define PROTO_CODEXTAGNUMREWARDDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BF95C0)
#define PROTO_CODEXTAGNUMREWARDDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BF8B30)
#define PROTO_CODEXTAGNUMREWARDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6BF92A0)
#define PROTO_CODEXTAGNUMREWARDDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BF8C60)
#define PROTO_CODEXTAGNUMREWARDDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BF8980)
#define PROTO_CODEXTAGNUMREWARDDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BF9AF0)
#define PROTO_CODEXTAGNUMREWARDDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6BF9940)
#define PROTO_CODEXTAGNUMREWARDDATA_GET_CURRENTCOUNT_OFFSET UNITYSDK_OFFSET(0x6BF9400)
#define PROTO_CODEXTAGNUMREWARDDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BF97F0)
#define PROTO_CODEXTAGNUMREWARDDATA_GET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x6BF8C50)
#define PROTO_CODEXTAGNUMREWARDDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x6BF9AB0)
#define PROTO_CODEXTAGNUMREWARDDATA_GET_NUM_OFFSET UNITYSDK_OFFSET(0x6BF9280)
#define PROTO_CODEXTAGNUMREWARDDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BF8950)
#define PROTO_CODEXTAGNUMREWARDDATA_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x6BF9290)
#define PROTO_CODEXTAGNUMREWARDDATA_GET_TAG_OFFSET UNITYSDK_OFFSET(0x6BF9B00)
#define PROTO_CODEXTAGNUMREWARDDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BF9B10)
#define PROTO_CODEXTAGNUMREWARDDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BF9980)
#define PROTO_CODEXTAGNUMREWARDDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BF92F0)
#define PROTO_CODEXTAGNUMREWARDDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BF8CE0)
#define PROTO_CODEXTAGNUMREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BF9410)
#define PROTO_CODEXTAGNUMREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BF8D40)
#define PROTO_CODEXTAGNUMREWARDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BF9950)
#define PROTO_CODEXTAGNUMREWARDDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6BF9220)
#define PROTO_CODEXTAGNUMREWARDDATA_SET_CURRENTCOUNT_OFFSET UNITYSDK_OFFSET(0x6BF9210)
#define PROTO_CODEXTAGNUMREWARDDATA_SET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x6BF9C20)
#define PROTO_CODEXTAGNUMREWARDDATA_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x6BF9920)
#define PROTO_CODEXTAGNUMREWARDDATA_SET_NUM_OFFSET UNITYSDK_OFFSET(0x6BF9910)
#define PROTO_CODEXTAGNUMREWARDDATA_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x6BF9930)
#define PROTO_CODEXTAGNUMREWARDDATA_SET_TAG_OFFSET UNITYSDK_OFFSET(0x6BF9230)
#define PROTO_CODEXTAGNUMREWARDDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BF9AC0)
#define PROTO_CODEXTAGNUMREWARDDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BF97C0)
#define PROTO_CODEXTAGNUMREWARDDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BF9C30)
#define PROTO_CODEXTAGNUMREWARDDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BF9340)
#define PROTO_CODEXTAGNUMREWARDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6BF8D20)

namespace Proto
{
	inline static constexpr unsigned int CodexTagNumRewardData_TypeDefinitionIndex = 33685;

	class CodexTagNumRewardData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTagNumRewardData_TypeDefinitionIndex)->GetStaticField(0x12CF8, 2);
		}
		::System::String* tag_; // 0x20
		::Proto::RewardItems* rewards_; // 0x28
		::System::UInt32 configId_; // 0x30
		::System::UInt32 num_; // 0x34
		::System::UInt32 currentCount_; // 0x38
		::System::Boolean isUnlocked_; // 0x3C
		::System::Boolean isRewardTaken_; // 0x3D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CodexTagNumRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTagNumRewardData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::CodexTagNumRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTagNumRewardData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsRewardTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_GET_ISREWARDTAKEN_OFFSET))(this);
		}

		static ::Proto::CodexTagNumRewardData* CreateInstance()
		{
			return ((::Proto::CodexTagNumRewardData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CurrentCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_SET_CURRENTCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Tag(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_SET_TAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Num()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_GET_NUM_OFFSET))(this);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_GET_REWARDS_OFFSET))(this);
		}

		::Proto::CodexTagNumRewardData* Clone()
		{
			return ((::Proto::CodexTagNumRewardData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_CurrentCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_GET_CURRENTCOUNT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Num(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_SET_NUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsUnlocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_SET_ISUNLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_GET_CONFIGID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_IsUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_GET_ISUNLOCKED_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CodexTagNumRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTagNumRewardData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_Tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_GET_TAG_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CodexTagNumRewardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTagNumRewardData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsRewardTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_SET_ISREWARDTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::CodexTagNumRewardData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTagNumRewardData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTagNumRewardData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTagNumRewardData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
