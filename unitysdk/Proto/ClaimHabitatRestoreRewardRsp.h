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

#define PROTO_CLAIMHABITATRESTOREREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DFB930)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DFBCA0)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DFB6D0)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7DFB1E0)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DFBB90)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DFB550)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DFBC90)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DFBE60)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_GET_HABITATID_OFFSET UNITYSDK_OFFSET(0x7DFC2B0)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DFB8B0)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7DFB8F0)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7DFC2C0)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DFBA30)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DFB940)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DFB2D0)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DFBC40)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DFC1D0)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DFBF80)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DFBE20)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_SET_HABITATID_OFFSET UNITYSDK_OFFSET(0x7DFBDF0)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7DFBE10)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x7DFBE00)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DFBB60)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DFB900)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DFB7E0)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DFBA10)
#define PROTO_CLAIMHABITATRESTOREREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7DFB4C0)

namespace Proto
{
	inline static constexpr unsigned int ClaimHabitatRestoreRewardRsp_TypeDefinitionIndex = 39392;

	class ClaimHabitatRestoreRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClaimHabitatRestoreRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1F180, 2);
		}
		::Proto::RewardItems* rewards_; // 0x20
		::System::UInt32 habitatId_; // 0x28
		::System::Int32 retcode_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ClaimHabitatRestoreRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimHabitatRestoreRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP__CTOR_1_OFFSET))(this);
		}

		::Proto::ClaimHabitatRestoreRewardRsp* Clone()
		{
			return ((::Proto::ClaimHabitatRestoreRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ClaimHabitatRestoreRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimHabitatRestoreRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::ClaimHabitatRestoreRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimHabitatRestoreRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::ClaimHabitatRestoreRewardRsp* CreateInstance()
		{
			return ((::Proto::ClaimHabitatRestoreRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ClaimHabitatRestoreRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClaimHabitatRestoreRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_HabitatId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_SET_HABITATID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_HabitatId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_GET_HABITATID_OFFSET))(this);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_GET_REWARDS_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::ClaimHabitatRestoreRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimHabitatRestoreRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::ClaimHabitatRestoreRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClaimHabitatRestoreRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATRESTOREREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
