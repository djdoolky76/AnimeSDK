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

#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x677F990)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x677FD00)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x677F470)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6780170)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x677F9B0)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x677F620)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x677F9A0)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x677FE90)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x677FC90)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6780590)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_GET_REWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0x67805A0)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x677FC70)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67805B0)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x677FFB0)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x677F5B0)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x677FB10)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6780200)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6780360)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6780320)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x677FC80)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_SET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x6780040)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67802F0)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x677FCD0)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x677FB60)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6780050)
#define PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x677F3C0)

namespace Proto
{
	inline static constexpr unsigned int ClaimSeasonDailyMissionRewardRsp_TypeDefinitionIndex = 31530;

	class ClaimSeasonDailyMissionRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>** StaticGet__repeated_rewardItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>**)Il2CppClass::FromTypeDefinitionIndex(ClaimSeasonDailyMissionRewardRsp_TypeDefinitionIndex)->GetStaticField(0x16E28, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClaimSeasonDailyMissionRewardRsp_TypeDefinitionIndex)->GetStaticField(0x16E30, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* rewardItemList_; // 0x20
		::System::UInt32 trackerId_; // 0x28
		::System::Int32 retcode_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ClaimSeasonDailyMissionRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimSeasonDailyMissionRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::ClaimSeasonDailyMissionRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimSeasonDailyMissionRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ClaimSeasonDailyMissionRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClaimSeasonDailyMissionRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ClaimSeasonDailyMissionRewardRsp* CreateInstance()
		{
			return ((::Proto::ClaimSeasonDailyMissionRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ClaimSeasonDailyMissionRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimSeasonDailyMissionRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TrackerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_GET_TRACKERID_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ClaimSeasonDailyMissionRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClaimSeasonDailyMissionRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::ClaimSeasonDailyMissionRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClaimSeasonDailyMissionRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TrackerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_SET_TRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ClaimSeasonDailyMissionRewardRsp* Clone()
		{
			return ((::Proto::ClaimSeasonDailyMissionRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* get_RewardItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_GET_REWARDITEMLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLAIMSEASONDAILYMISSIONREWARDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
