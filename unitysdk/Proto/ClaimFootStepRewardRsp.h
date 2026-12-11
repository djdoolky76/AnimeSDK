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
namespace Proto { class RewardItemData; }
namespace System { class String; }

#define PROTO_CLAIMFOOTSTEPREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C57B00)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C57D40)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C58200)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7C58520)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C58940)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C58AA0)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C580B0)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_GET_CLAIMEDROUNDS_OFFSET UNITYSDK_OFFSET(0x7C580C0)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C57F80)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C58370)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C58E10)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_GET_REWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0x7C580A0)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C588B0)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C580D0)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C585B0)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C584C0)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C58740)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C57B10)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C58830)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_SET_CLAIMEDROUNDS_OFFSET UNITYSDK_OFFSET(0x7C58510)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C58870)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C58880)
#define PROTO_CLAIMFOOTSTEPREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C58340)
#define PROTO_CLAIMFOOTSTEPREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C583B0)
#define PROTO_CLAIMFOOTSTEPREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C58620)
#define PROTO_CLAIMFOOTSTEPREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7C57ED0)

namespace Proto
{
	inline static constexpr unsigned int ClaimFootStepRewardRsp_TypeDefinitionIndex = 38436;

	class ClaimFootStepRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>** StaticGet__repeated_rewardItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>**)Il2CppClass::FromTypeDefinitionIndex(ClaimFootStepRewardRsp_TypeDefinitionIndex)->GetStaticField(0x144F8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClaimFootStepRewardRsp_TypeDefinitionIndex)->GetStaticField(0x14500, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* rewardItemList_; // 0x20
		::System::UInt32 claimedRounds_; // 0x28
		::System::Int32 retcode_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ClaimFootStepRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimFootStepRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* get_RewardItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_GET_REWARDITEMLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ClaimFootStepRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClaimFootStepRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ClaimedRounds()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_GET_CLAIMEDROUNDS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ClaimFootStepRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClaimFootStepRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ClaimedRounds(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_SET_CLAIMEDROUNDS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ClaimFootStepRewardRsp* Clone()
		{
			return ((::Proto::ClaimFootStepRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ClaimFootStepRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimFootStepRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ClaimFootStepRewardRsp* CreateInstance()
		{
			return ((::Proto::ClaimFootStepRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ClaimFootStepRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimFootStepRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ClaimFootStepRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimFootStepRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
