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

#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x662A420)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x662AD10)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x662A340)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x662AF80)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x662A480)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x662A620)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x662A320)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x662A760)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x662A410)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x662AF40)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x662B240)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_GET_REWARDITEMIDLIST_OFFSET UNITYSDK_OFFSET(0x662A330)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x662B020)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x662A720)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x662A960)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x662A430)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x662B150)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x662AAE0)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x662B250)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x662AAD0)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x662B290)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x662AFF0)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x662A5F0)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x662A880)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x662A580)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x662AEA0)

namespace Proto
{
	inline static constexpr unsigned int StarExpressClaimRiderRewardRsp_TypeDefinitionIndex = 30754;

	class StarExpressClaimRiderRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_rewardItemIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(StarExpressClaimRiderRewardRsp_TypeDefinitionIndex)->GetStaticField(0x15D10, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarExpressClaimRiderRewardRsp_TypeDefinitionIndex)->GetStaticField(0x15D18, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* rewardItemIdList_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 level_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StarExpressClaimRiderRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressClaimRiderRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StarExpressClaimRiderRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarExpressClaimRiderRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RewardItemIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_GET_REWARDITEMIDLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_GET_LEVEL_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::StarExpressClaimRiderRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarExpressClaimRiderRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::StarExpressClaimRiderRewardRsp* CreateInstance()
		{
			return ((::Proto::StarExpressClaimRiderRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::StarExpressClaimRiderRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressClaimRiderRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::StarExpressClaimRiderRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressClaimRiderRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::StarExpressClaimRiderRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressClaimRiderRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_GET_PARSER_OFFSET))();
		}

		::Proto::StarExpressClaimRiderRewardRsp* Clone()
		{
			return ((::Proto::StarExpressClaimRiderRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
