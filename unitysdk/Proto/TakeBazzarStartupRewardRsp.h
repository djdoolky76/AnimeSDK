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
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F8A710)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F89ED0)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F8A850)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6F8AC20)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F89AA0)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F8A100)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F8ACF0)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F8A730)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_GET_ITEMIDLIST_OFFSET UNITYSDK_OFFSET(0x6F89D50)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F8A690)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6F8A080)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_GET_REWARDCONFIGID_OFFSET UNITYSDK_OFFSET(0x6F8A720)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x6F8A9B0)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F8A9C0)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F89C60)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F8A090)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F89BA0)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F89D70)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F8A3D0)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F8AAF0)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6F89D60)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_SET_REWARDCONFIGID_OFFSET UNITYSDK_OFFSET(0x6F8A6D0)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x6F8ACE0)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F8ACB0)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F8A6E0)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F8A2F0)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F8AB30)
#define PROTO_TAKEBAZZARSTARTUPREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6F89BF0)

namespace Proto
{
	inline static constexpr unsigned int TakeBazzarStartupRewardRsp_TypeDefinitionIndex = 35083;

	class TakeBazzarStartupRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeBazzarStartupRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1B928, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_itemIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TakeBazzarStartupRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1B930, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* itemIdList_; // 0x20
		::Proto::RewardItems* rewards_; // 0x28
		::System::UInt32 rewardConfigId_; // 0x30
		::System::Int32 retcode_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TakeBazzarStartupRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeBazzarStartupRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::TakeBazzarStartupRewardRsp* CreateInstance()
		{
			return ((::Proto::TakeBazzarStartupRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::TakeBazzarStartupRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeBazzarStartupRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ItemIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_GET_ITEMIDLIST_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TakeBazzarStartupRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeBazzarStartupRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_RewardConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_SET_REWARDCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_RewardConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_GET_REWARDCONFIGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::TakeBazzarStartupRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeBazzarStartupRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_GET_REWARDS_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::TakeBazzarStartupRewardRsp* Clone()
		{
			return ((::Proto::TakeBazzarStartupRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::TakeBazzarStartupRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeBazzarStartupRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::TakeBazzarStartupRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeBazzarStartupRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEBAZZARSTARTUPREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
