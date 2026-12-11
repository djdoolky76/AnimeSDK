#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EmotionTriggerData; }
namespace Proto { class RewardItemData; }
namespace System { class String; }

#define PROTO_SENDNPCGIFTCHECKRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E16410)
#define PROTO_SENDNPCGIFTCHECKRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E15C60)
#define PROTO_SENDNPCGIFTCHECKRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E160B0)
#define PROTO_SENDNPCGIFTCHECKRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6E15860)
#define PROTO_SENDNPCGIFTCHECKRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E16750)
#define PROTO_SENDNPCGIFTCHECKRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E15F80)
#define PROTO_SENDNPCGIFTCHECKRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E16420)
#define PROTO_SENDNPCGIFTCHECKRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E162C0)
#define PROTO_SENDNPCGIFTCHECKRSP_GET_EMOTIONTRIGGERDATA_OFFSET UNITYSDK_OFFSET(0x6E16800)
#define PROTO_SENDNPCGIFTCHECKRSP_GET_EMOTIONTYPE_OFFSET UNITYSDK_OFFSET(0x6E14EC0)
#define PROTO_SENDNPCGIFTCHECKRSP_GET_GIFTBACKITEM_OFFSET UNITYSDK_OFFSET(0x6E154C0)
#define PROTO_SENDNPCGIFTCHECKRSP_GET_ISDELAYREWARD_OFFSET UNITYSDK_OFFSET(0x6E155A0)
#define PROTO_SENDNPCGIFTCHECKRSP_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x6E15850)
#define PROTO_SENDNPCGIFTCHECKRSP_GET_MATCHTAGID_OFFSET UNITYSDK_OFFSET(0x6E16430)
#define PROTO_SENDNPCGIFTCHECKRSP_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x6E16450)
#define PROTO_SENDNPCGIFTCHECKRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E14ED0)
#define PROTO_SENDNPCGIFTCHECKRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E15C50)
#define PROTO_SENDNPCGIFTCHECKRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E15A90)
#define PROTO_SENDNPCGIFTCHECKRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E15720)
#define PROTO_SENDNPCGIFTCHECKRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E158D0)
#define PROTO_SENDNPCGIFTCHECKRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E166D0)
#define PROTO_SENDNPCGIFTCHECKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E16490)
#define PROTO_SENDNPCGIFTCHECKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E14F10)
#define PROTO_SENDNPCGIFTCHECKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E16280)
#define PROTO_SENDNPCGIFTCHECKRSP_SET_EMOTIONTRIGGERDATA_OFFSET UNITYSDK_OFFSET(0x6E15C30)
#define PROTO_SENDNPCGIFTCHECKRSP_SET_EMOTIONTYPE_OFFSET UNITYSDK_OFFSET(0x6E16720)
#define PROTO_SENDNPCGIFTCHECKRSP_SET_GIFTBACKITEM_OFFSET UNITYSDK_OFFSET(0x6E16810)
#define PROTO_SENDNPCGIFTCHECKRSP_SET_ISDELAYREWARD_OFFSET UNITYSDK_OFFSET(0x6E16740)
#define PROTO_SENDNPCGIFTCHECKRSP_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x6E15C40)
#define PROTO_SENDNPCGIFTCHECKRSP_SET_MATCHTAGID_OFFSET UNITYSDK_OFFSET(0x6E16440)
#define PROTO_SENDNPCGIFTCHECKRSP_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x6E15A80)
#define PROTO_SENDNPCGIFTCHECKRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E16730)
#define PROTO_SENDNPCGIFTCHECKRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E16460)
#define PROTO_SENDNPCGIFTCHECKRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E163E0)
#define PROTO_SENDNPCGIFTCHECKRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E154D0)
#define PROTO_SENDNPCGIFTCHECKRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E15700)
#define PROTO_SENDNPCGIFTCHECKRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6E155B0)

namespace Proto
{
	inline static constexpr unsigned int SendNpcGiftCheckRsp_TypeDefinitionIndex = 34692;

	class SendNpcGiftCheckRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SendNpcGiftCheckRsp_TypeDefinitionIndex)->GetStaticField(0x14080, 2);
		}
		::Proto::RewardItemData* giftBackItem_; // 0x20
		::Proto::EmotionTriggerData* emotionTriggerData_; // 0x28
		::System::UInt64 itemGuid_; // 0x30
		::System::UInt32 npcConfigId_; // 0x38
		::System::UInt32 emotionType_; // 0x3C
		::System::UInt32 matchTagId_; // 0x40
		::System::Int32 retcode_; // 0x44
		::System::Boolean isDelayReward_; // 0x48

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SendNpcGiftCheckRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftCheckRsp*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_EmotionType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_GET_EMOTIONTYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RewardItemData* get_GiftBackItem()
		{
			return ((::Proto::RewardItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_GET_GIFTBACKITEM_OFFSET))(this);
		}

		::System::Boolean get_IsDelayReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_GET_ISDELAYREWARD_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_GET_ITEMGUID_OFFSET))(this);
		}

		::Proto::SendNpcGiftCheckRsp* Clone()
		{
			return ((::Proto::SendNpcGiftCheckRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::SendNpcGiftCheckRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftCheckRsp*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EmotionTriggerData(::Proto::EmotionTriggerData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EmotionTriggerData*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_SET_EMOTIONTRIGGERDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SendNpcGiftCheckRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftCheckRsp*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SendNpcGiftCheckRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftCheckRsp*&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SendNpcGiftCheckRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SendNpcGiftCheckRsp*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_MatchTagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_GET_MATCHTAGID_OFFSET))(this);
		}

		::System::Void set_MatchTagId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_SET_MATCHTAGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_GET_NPCCONFIGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SendNpcGiftCheckRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SendNpcGiftCheckRsp*&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_EmotionType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_SET_EMOTIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsDelayReward(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_SET_ISDELAYREWARD_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SendNpcGiftCheckRsp* CreateInstance()
		{
			return ((::Proto::SendNpcGiftCheckRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::EmotionTriggerData* get_EmotionTriggerData()
		{
			return ((::Proto::EmotionTriggerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_GET_EMOTIONTRIGGERDATA_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_GiftBackItem(::Proto::RewardItemData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTCHECKRSP_SET_GIFTBACKITEM_OFFSET))(this, E195662459BB85EA);
		}
	};
}
