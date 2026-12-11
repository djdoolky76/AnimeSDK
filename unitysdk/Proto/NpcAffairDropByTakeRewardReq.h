#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/DropByRewardType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E49E70)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E49F70)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E495E0)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7E49D60)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E49C40)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E49520)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E49D50)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_GET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x7E49D40)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E49700)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7E49F30)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E49680)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_GET_REWARDTYPE_OFFSET UNITYSDK_OFFSET(0x7E49F20)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E4A150)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E4A120)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E49A50)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E49CF0)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E49E80)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E49820)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E496C0)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_SET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x7E4A280)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7E49510)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_SET_REWARDTYPE_OFFSET UNITYSDK_OFFSET(0x7E4A290)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E49F40)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E49E40)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E49B70)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E49DF0)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7E494F0)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairDropByTakeRewardReq_TypeDefinitionIndex = 27377;

	class NpcAffairDropByTakeRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairDropByTakeRewardReq_TypeDefinitionIndex)->GetStaticField(0x13658, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::Proto::DropByRewardType rewardType_; // 0x24
		::System::UInt32 affairCfgId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcAffairDropByTakeRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairDropByTakeRewardReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairDropByTakeRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairDropByTakeRewardReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NpcAffairDropByTakeRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairDropByTakeRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NpcAffairDropByTakeRewardReq* CreateInstance()
		{
			return ((::Proto::NpcAffairDropByTakeRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_AffairCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_GET_AFFAIRCFGID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcAffairDropByTakeRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairDropByTakeRewardReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcAffairDropByTakeRewardReq* Clone()
		{
			return ((::Proto::NpcAffairDropByTakeRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairDropByTakeRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairDropByTakeRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::DropByRewardType get_RewardType()
		{
			return ((::Proto::DropByRewardType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_GET_REWARDTYPE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcAffairDropByTakeRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairDropByTakeRewardReq*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_AffairCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_SET_AFFAIRCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RewardType(::Proto::DropByRewardType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropByRewardType))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDREQ_SET_REWARDTYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
