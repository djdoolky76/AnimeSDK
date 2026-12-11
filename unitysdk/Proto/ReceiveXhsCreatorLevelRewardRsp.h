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
namespace System { class String; }

#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FD1490)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FD1120)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FD0C10)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6FD1950)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FD15C0)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FD0A40)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FD14B0)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FD1000)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6FD1660)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FD0DE0)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_GET_RECEIVEDREWARDLEVELS_OFFSET UNITYSDK_OFFSET(0x6FD0E20)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6FD0860)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_GET_REWARDITEMCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x6FD12D0)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_GET_REWARDITEMIDLIST_OFFSET UNITYSDK_OFFSET(0x6FD0FA0)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FD1330)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FD0D60)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FD1670)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FD12E0)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FD08A0)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FD16E0)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FD0FC0)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6FD0FB0)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6FD14A0)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FD0870)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FD1460)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FD14C0)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FD0EB0)
#define PROTO_RECEIVEXHSCREATORLEVELREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6FD0E30)

namespace Proto
{
	inline static constexpr unsigned int ReceiveXhsCreatorLevelRewardRsp_TypeDefinitionIndex = 35240;

	class ReceiveXhsCreatorLevelRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_receivedRewardLevels_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ReceiveXhsCreatorLevelRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1BD28, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_rewardItemIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ReceiveXhsCreatorLevelRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1BD30, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_rewardItemCountList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ReceiveXhsCreatorLevelRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1BD38, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReceiveXhsCreatorLevelRewardRsp_TypeDefinitionIndex)->GetStaticField(0x1BD40, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* rewardItemIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* receivedRewardLevels_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* rewardItemCountList_; // 0x30
		::System::Int32 retcode_; // 0x38
		::System::UInt32 level_; // 0x3C

		::System::Void _ctor(::Proto::ReceiveXhsCreatorLevelRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReceiveXhsCreatorLevelRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ReceiveXhsCreatorLevelRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReceiveXhsCreatorLevelRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::ReceiveXhsCreatorLevelRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReceiveXhsCreatorLevelRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ReceivedRewardLevels()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_GET_RECEIVEDREWARDLEVELS_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RewardItemIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_GET_REWARDITEMIDLIST_OFFSET))(this);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RewardItemCountList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_GET_REWARDITEMCOUNTLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ReceiveXhsCreatorLevelRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReceiveXhsCreatorLevelRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ReceiveXhsCreatorLevelRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReceiveXhsCreatorLevelRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ReceiveXhsCreatorLevelRewardRsp* CreateInstance()
		{
			return ((::Proto::ReceiveXhsCreatorLevelRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_GET_LEVEL_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ReceiveXhsCreatorLevelRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReceiveXhsCreatorLevelRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ReceiveXhsCreatorLevelRewardRsp* Clone()
		{
			return ((::Proto::ReceiveXhsCreatorLevelRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEXHSCREATORLEVELREWARDRSP_CLONE_OFFSET))(this);
		}
	};
}
