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

#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E40F60)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E41C00)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E41680)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6E414C0)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E41790)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E41160)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E41BF0)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E40E00)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6E41BE0)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E40D80)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E40F20)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x6E41840)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E41AB0)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E415B0)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E40F70)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E40C60)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E41330)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E41860)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E40DC0)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6E412E0)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E41850)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x6E412F0)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E41300)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E40F30)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E40CB0)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E414A0)
#define PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6E41410)

namespace Proto
{
	inline static constexpr unsigned int ClaimHabitatArchitectLevelRewardRsp_TypeDefinitionIndex = 34793;

	class ClaimHabitatArchitectLevelRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClaimHabitatArchitectLevelRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1B388, 2);
		}
		::Proto::RewardItems* rewards_; // 0x20
		::System::UInt32 level_; // 0x28
		::System::Int32 retcode_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ClaimHabitatArchitectLevelRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimHabitatArchitectLevelRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ClaimHabitatArchitectLevelRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClaimHabitatArchitectLevelRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ClaimHabitatArchitectLevelRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimHabitatArchitectLevelRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ClaimHabitatArchitectLevelRewardRsp* Clone()
		{
			return ((::Proto::ClaimHabitatArchitectLevelRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ClaimHabitatArchitectLevelRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimHabitatArchitectLevelRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::ClaimHabitatArchitectLevelRewardRsp* CreateInstance()
		{
			return ((::Proto::ClaimHabitatArchitectLevelRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_GET_REWARDS_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ClaimHabitatArchitectLevelRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimHabitatArchitectLevelRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_GET_LEVEL_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ClaimHabitatArchitectLevelRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClaimHabitatArchitectLevelRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMHABITATARCHITECTLEVELREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
