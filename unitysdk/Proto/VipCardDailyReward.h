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
namespace Proto { class DailyRewardItem; }
namespace System { class String; }

#define PROTO_VIPCARDDAILYREWARD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7500290)
#define PROTO_VIPCARDDAILYREWARD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7500BC0)
#define PROTO_VIPCARDDAILYREWARD_CLEAR_OFFSET UNITYSDK_OFFSET(0x7500450)
#define PROTO_VIPCARDDAILYREWARD_CLONE_OFFSET UNITYSDK_OFFSET(0x7500930)
#define PROTO_VIPCARDDAILYREWARD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7500F20)
#define PROTO_VIPCARDDAILYREWARD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x75006B0)
#define PROTO_VIPCARDDAILYREWARD_EQUALS_OFFSET UNITYSDK_OFFSET(0x7500B70)
#define PROTO_VIPCARDDAILYREWARD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7500CB0)
#define PROTO_VIPCARDDAILYREWARD_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0x7500440)
#define PROTO_VIPCARDDAILYREWARD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7500B80)
#define PROTO_VIPCARDDAILYREWARD_GET_REWARDDAYS_OFFSET UNITYSDK_OFFSET(0x7500F10)
#define PROTO_VIPCARDDAILYREWARD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7501200)
#define PROTO_VIPCARDDAILYREWARD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7500370)
#define PROTO_VIPCARDDAILYREWARD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x75009C0)
#define PROTO_VIPCARDDAILYREWARD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x75003F0)
#define PROTO_VIPCARDDAILYREWARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x75005B0)
#define PROTO_VIPCARDDAILYREWARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x75010B0)
#define PROTO_VIPCARDDAILYREWARD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7501330)
#define PROTO_VIPCARDDAILYREWARD_SET_REWARDDAYS_OFFSET UNITYSDK_OFFSET(0x7500DD0)
#define PROTO_VIPCARDDAILYREWARD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7500680)
#define PROTO_VIPCARDDAILYREWARD_WRITETO_OFFSET UNITYSDK_OFFSET(0x7500260)
#define PROTO_VIPCARDDAILYREWARD__CCTOR_OFFSET UNITYSDK_OFFSET(0x7500DE0)
#define PROTO_VIPCARDDAILYREWARD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7500A30)
#define PROTO_VIPCARDDAILYREWARD__CTOR_OFFSET UNITYSDK_OFFSET(0x75002A0)

namespace Proto
{
	inline static constexpr unsigned int VipCardDailyReward_TypeDefinitionIndex = 37880;

	class VipCardDailyReward : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VipCardDailyReward_TypeDefinitionIndex)->GetStaticField(0x1E8F8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::DailyRewardItem*>** StaticGet__repeated_itemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DailyRewardItem*>**)Il2CppClass::FromTypeDefinitionIndex(VipCardDailyReward_TypeDefinitionIndex)->GetStaticField(0x1E900, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyRewardItem*>* itemList_; // 0x20
		::System::UInt32 rewardDays_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::VipCardDailyReward* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VipCardDailyReward*))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::VipCardDailyReward* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VipCardDailyReward*))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::VipCardDailyReward*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::VipCardDailyReward*&))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyRewardItem*>* get_ItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyRewardItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_GET_ITEMLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::VipCardDailyReward* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VipCardDailyReward*))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::VipCardDailyReward* Clone()
		{
			return ((::Proto::VipCardDailyReward*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::VipCardDailyReward* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::VipCardDailyReward*))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::VipCardDailyReward*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VipCardDailyReward*&))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_RewardDays(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_SET_REWARDDAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RewardDays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_GET_REWARDDAYS_OFFSET))(this);
		}

		static ::Proto::VipCardDailyReward* CreateInstance()
		{
			return ((::Proto::VipCardDailyReward*(*)())((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIPCARDDAILYREWARD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
