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
namespace Proto { class AffairData; }
namespace System { class String; }

#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6505000)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6505960)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6505F10)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x65053F0)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6505E50)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6505180)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6505340)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6505490)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6505640)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65055B0)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6505010)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_GET_REWARDTYPE_OFFSET UNITYSDK_OFFSET(0x6505E40)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_GET_UPDATEAFFAIRDATA_OFFSET UNITYSDK_OFFSET(0x6506060)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6505D70)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6505C40)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6505110)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65055F0)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6505020)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6505680)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6505E00)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6505950)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6505480)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_SET_REWARDTYPE_OFFSET UNITYSDK_OFFSET(0x6506050)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_SET_UPDATEAFFAIRDATA_OFFSET UNITYSDK_OFFSET(0x6505F00)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6505650)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6504FD0)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6505B70)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6505350)
#define PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6504FB0)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairDropByTakeRewardRsp_TypeDefinitionIndex = 30005;

	class NpcAffairDropByTakeRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairDropByTakeRewardRsp_TypeDefinitionIndex)->GetStaticField(0x13660, 2);
		}
		::Proto::AffairData* updateAffairData_; // 0x20
		::Proto::DropByRewardType rewardType_; // 0x28
		::System::Int32 retcode_; // 0x2C
		::System::UInt32 npcCfgId_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcAffairDropByTakeRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairDropByTakeRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::NpcAffairDropByTakeRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairDropByTakeRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::NpcAffairDropByTakeRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairDropByTakeRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcAffairDropByTakeRewardRsp* Clone()
		{
			return ((::Proto::NpcAffairDropByTakeRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairDropByTakeRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairDropByTakeRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NpcAffairDropByTakeRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairDropByTakeRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::DropByRewardType get_RewardType()
		{
			return ((::Proto::DropByRewardType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_GET_REWARDTYPE_OFFSET))(this);
		}

		static ::Proto::NpcAffairDropByTakeRewardRsp* CreateInstance()
		{
			return ((::Proto::NpcAffairDropByTakeRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_UpdateAffairData(::Proto::AffairData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairData*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_SET_UPDATEAFFAIRDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_RewardType(::Proto::DropByRewardType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropByRewardType))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_SET_REWARDTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AffairData* get_UpdateAffairData()
		{
			return ((::Proto::AffairData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_GET_UPDATEAFFAIRDATA_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairDropByTakeRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairDropByTakeRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRDROPBYTAKEREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
