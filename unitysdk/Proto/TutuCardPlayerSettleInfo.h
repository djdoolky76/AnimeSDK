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
namespace Proto { class TutuCardExtraRewardInfo; }
namespace System { class String; }

#define PROTO_TUTUCARDPLAYERSETTLEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DC55D0)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DC4B60)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DC49E0)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7DC5140)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DC4EE0)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DC4740)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DC4ED0)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DC53F0)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_GET_DRAWCARDCOUNT_OFFSET UNITYSDK_OFFSET(0x7DC5520)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_GET_EXTRAREWARDS_OFFSET UNITYSDK_OFFSET(0x7DC55E0)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_GET_ISTRUSTEE_OFFSET UNITYSDK_OFFSET(0x7DC5B10)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_GET_ISWINNER_OFFSET UNITYSDK_OFFSET(0x7DC4730)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DC5570)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_GET_PLAYCARDCOUNT_OFFSET UNITYSDK_OFFSET(0x7DC4B50)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_GET_REMAININGHANDCOUNT_OFFSET UNITYSDK_OFFSET(0x7DC55B0)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_GET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0x7DC53A0)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_GET_UID_OFFSET UNITYSDK_OFFSET(0x7DC4EC0)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DC58C0)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DC5790)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DC51D0)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DC4E70)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DC55F0)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DC5B20)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DC53B0)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_SET_DRAWCARDCOUNT_OFFSET UNITYSDK_OFFSET(0x7DC5AB0)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_SET_ISTRUSTEE_OFFSET UNITYSDK_OFFSET(0x7DC6090)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_SET_ISWINNER_OFFSET UNITYSDK_OFFSET(0x7DC5B00)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_SET_PLAYCARDCOUNT_OFFSET UNITYSDK_OFFSET(0x7DC5560)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_SET_REMAININGHANDCOUNT_OFFSET UNITYSDK_OFFSET(0x7DC5AF0)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_SET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0x7DC5510)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_SET_UID_OFFSET UNITYSDK_OFFSET(0x7DC55C0)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DC5530)
#define PROTO_TUTUCARDPLAYERSETTLEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DC5AC0)
#define PROTO_TUTUCARDPLAYERSETTLEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DC5980)
#define PROTO_TUTUCARDPLAYERSETTLEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DC5240)
#define PROTO_TUTUCARDPLAYERSETTLEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7DC5070)

namespace Proto
{
	inline static constexpr unsigned int TutuCardPlayerSettleInfo_TypeDefinitionIndex = 39279;

	class TutuCardPlayerSettleInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TutuCardPlayerSettleInfo_TypeDefinitionIndex)->GetStaticField(0x1AA80, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TutuCardExtraRewardInfo*>** StaticGet__repeated_extraRewards_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TutuCardExtraRewardInfo*>**)Il2CppClass::FromTypeDefinitionIndex(TutuCardPlayerSettleInfo_TypeDefinitionIndex)->GetStaticField(0x1AA88, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutuCardExtraRewardInfo*>* extraRewards_; // 0x20
		::System::Boolean isWinner_; // 0x28
		::System::Boolean isTrustee_; // 0x29
		::System::Byte _padding0[0x2];
		::System::UInt32 remainingHandCount_; // 0x2C
		::System::UInt32 rewardCount_; // 0x30
		::System::UInt32 playCardCount_; // 0x34
		::System::UInt32 drawCardCount_; // 0x38
		::System::UInt32 uid_; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::TutuCardPlayerSettleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayerSettleInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsWinner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_GET_ISWINNER_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TutuCardPlayerSettleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayerSettleInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_PlayCardCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_GET_PLAYCARDCOUNT_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TutuCardPlayerSettleInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TutuCardPlayerSettleInfo*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_GET_UID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TutuCardPlayerSettleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TutuCardPlayerSettleInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::TutuCardPlayerSettleInfo* CreateInstance()
		{
			return ((::Proto::TutuCardPlayerSettleInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_CREATEINSTANCE_OFFSET))();
		}

		::Proto::TutuCardPlayerSettleInfo* Clone()
		{
			return ((::Proto::TutuCardPlayerSettleInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_RewardCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_GET_REWARDCOUNT_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_RewardCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_SET_REWARDCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DrawCardCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_GET_DRAWCARDCOUNT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_PlayCardCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_SET_PLAYCARDCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_RemainingHandCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_GET_REMAININGHANDCOUNT_OFFSET))(this);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutuCardExtraRewardInfo*>* get_ExtraRewards()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutuCardExtraRewardInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_GET_EXTRAREWARDS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::TutuCardPlayerSettleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayerSettleInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_DrawCardCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_SET_DRAWCARDCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_RemainingHandCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_SET_REMAININGHANDCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsWinner(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_SET_ISWINNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsTrustee()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_GET_ISTRUSTEE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TutuCardPlayerSettleInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayerSettleInfo*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsTrustee(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYERSETTLEINFO_SET_ISTRUSTEE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
