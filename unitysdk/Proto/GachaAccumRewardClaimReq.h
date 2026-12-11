#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_GACHAACCUMREWARDCLAIMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69285B0)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6928C50)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6928A50)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6928D90)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6928720)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69289A0)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6928690)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6928840)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_GET_GACHAPOOLID_OFFSET UNITYSDK_OFFSET(0x6928AE0)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x6928D80)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6928AF0)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6929040)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6928E70)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6928B40)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69287D0)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69286A0)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6928E90)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6928960)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_SET_GACHAPOOLID_OFFSET UNITYSDK_OFFSET(0x6928B30)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x6929170)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6928D50)
#define PROTO_GACHAACCUMREWARDCLAIMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6929180)
#define PROTO_GACHAACCUMREWARDCLAIMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x69285C0)
#define PROTO_GACHAACCUMREWARDCLAIMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6928E20)
#define PROTO_GACHAACCUMREWARDCLAIMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6928820)

namespace Proto
{
	inline static constexpr unsigned int GachaAccumRewardClaimReq_TypeDefinitionIndex = 32212;

	class GachaAccumRewardClaimReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GachaAccumRewardClaimReq_TypeDefinitionIndex)->GetStaticField(0x185C8, 2);
		}
		::System::UInt32 gachaPoolId_; // 0x20
		::System::UInt32 index_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GachaAccumRewardClaimReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaAccumRewardClaimReq*))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::GachaAccumRewardClaimReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GachaAccumRewardClaimReq*))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::GachaAccumRewardClaimReq* CreateInstance()
		{
			return ((::Proto::GachaAccumRewardClaimReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GachaAccumRewardClaimReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaAccumRewardClaimReq*))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_GachaPoolId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_GET_GACHAPOOLID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_GachaPoolId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_SET_GACHAPOOLID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::GachaAccumRewardClaimReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaAccumRewardClaimReq*&))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_GET_INDEX_OFFSET))(this);
		}

		::Proto::GachaAccumRewardClaimReq* Clone()
		{
			return ((::Proto::GachaAccumRewardClaimReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::GachaAccumRewardClaimReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaAccumRewardClaimReq*))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Index(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::GachaAccumRewardClaimReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GachaAccumRewardClaimReq*&))((::PBYTE)hIl2Cpp + PROTO_GACHAACCUMREWARDCLAIMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
