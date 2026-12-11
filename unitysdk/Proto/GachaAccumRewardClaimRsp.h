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
namespace Proto { class ItemParams; }
namespace System { class String; }

#define PROTO_GACHAACCUMREWARDCLAIMRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82488D0)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8249400)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8248C00)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x82485D0)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82486E0)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8248D60)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x82488E0)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82482E0)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_GET_GACHAPOOLID_OFFSET UNITYSDK_OFFSET(0x82493F0)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x8248BF0)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8248890)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x82486D0)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_GET_REWARDLIST_OFFSET UNITYSDK_OFFSET(0x8248F50)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8248F90)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8248940)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8248660)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8248840)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82489D0)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82490F0)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8248900)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_SET_GACHAPOOLID_OFFSET UNITYSDK_OFFSET(0x82488F0)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x82493E0)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8249610)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8248F60)
#define PROTO_GACHAACCUMREWARDCLAIMRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x82490C0)
#define PROTO_GACHAACCUMREWARDCLAIMRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8248AE0)
#define PROTO_GACHAACCUMREWARDCLAIMRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8248520)
#define PROTO_GACHAACCUMREWARDCLAIMRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8248400)

namespace Proto
{
	inline static constexpr unsigned int GachaAccumRewardClaimRsp_TypeDefinitionIndex = 28438;

	class GachaAccumRewardClaimRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_rewardList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(GachaAccumRewardClaimRsp_TypeDefinitionIndex)->GetStaticField(0x19138, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GachaAccumRewardClaimRsp_TypeDefinitionIndex)->GetStaticField(0x19140, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* rewardList_; // 0x20
		::System::UInt32 index_; // 0x28
		::System::UInt32 gachaPoolId_; // 0x2C
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::GachaAccumRewardClaimRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaAccumRewardClaimRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::GachaAccumRewardClaimRsp* Clone()
		{
			return ((::Proto::GachaAccumRewardClaimRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::GachaAccumRewardClaimRsp* CreateInstance()
		{
			return ((::Proto::GachaAccumRewardClaimRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::GachaAccumRewardClaimRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GachaAccumRewardClaimRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GachaPoolId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_SET_GACHAPOOLID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::GachaAccumRewardClaimRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaAccumRewardClaimRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_GET_INDEX_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::GachaAccumRewardClaimRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaAccumRewardClaimRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_RewardList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_GET_REWARDLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Index(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GachaPoolId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_GET_GACHAPOOLID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GachaAccumRewardClaimRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GachaAccumRewardClaimRsp*&))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::GachaAccumRewardClaimRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaAccumRewardClaimRsp*&))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
