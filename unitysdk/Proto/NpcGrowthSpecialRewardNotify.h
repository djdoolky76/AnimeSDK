#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BA3030)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BA2C10)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BA2970)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6BA31B0)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BA3100)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BA28B0)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BA2C00)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BA2A90)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6BA3650)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BA2A40)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0x6BA2A80)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_GET_REWARDNUM_OFFSET UNITYSDK_OFFSET(0x6BA3670)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BA2DB0)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BA2A10)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BA2EE0)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BA2BB0)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BA3060)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BA33B0)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BA3370)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6BA3660)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_SET_REWARDID_OFFSET UNITYSDK_OFFSET(0x6BA2DA0)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_SET_REWARDNUM_OFFSET UNITYSDK_OFFSET(0x6BA3290)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BA3620)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BA3000)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BA32A0)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BA3240)
#define PROTO_NPCGROWTHSPECIALREWARDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6BA3040)

namespace Proto
{
	inline static constexpr unsigned int NpcGrowthSpecialRewardNotify_TypeDefinitionIndex = 33487;

	class NpcGrowthSpecialRewardNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcGrowthSpecialRewardNotify_TypeDefinitionIndex)->GetStaticField(0x139B0, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::UInt32 rewardNum_; // 0x24
		::System::UInt32 rewardId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcGrowthSpecialRewardNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGrowthSpecialRewardNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcGrowthSpecialRewardNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGrowthSpecialRewardNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::NpcGrowthSpecialRewardNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGrowthSpecialRewardNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_RewardId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_GET_REWARDID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcGrowthSpecialRewardNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcGrowthSpecialRewardNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::NpcGrowthSpecialRewardNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcGrowthSpecialRewardNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_RewardId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_SET_REWARDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::NpcGrowthSpecialRewardNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGrowthSpecialRewardNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcGrowthSpecialRewardNotify* CreateInstance()
		{
			return ((::Proto::NpcGrowthSpecialRewardNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcGrowthSpecialRewardNotify* Clone()
		{
			return ((::Proto::NpcGrowthSpecialRewardNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_RewardNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_SET_REWARDNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RewardNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHSPECIALREWARDNOTIFY_GET_REWARDNUM_OFFSET))(this);
		}
	};
}
