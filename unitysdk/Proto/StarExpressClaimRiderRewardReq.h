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

#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x701FB70)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7020010)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7020090)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x70203C0)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x701FB90)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70202D0)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x70203B0)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x701FDC0)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x701FB80)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7020370)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7020520)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x701FEE0)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70201D0)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x701FC40)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7020160)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x701FCB0)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7020120)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x70201C0)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7020530)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7020630)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7020560)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70204E0)
#define PROTO_STAREXPRESSCLAIMRIDERREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x701FC90)

namespace Proto
{
	inline static constexpr unsigned int StarExpressClaimRiderRewardReq_TypeDefinitionIndex = 35417;

	class StarExpressClaimRiderRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarExpressClaimRiderRewardReq_TypeDefinitionIndex)->GetStaticField(0x1C2B8, 2);
		}
		::System::UInt32 level_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StarExpressClaimRiderRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressClaimRiderRewardReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_GET_LEVEL_OFFSET))(this);
		}

		static ::Proto::StarExpressClaimRiderRewardReq* CreateInstance()
		{
			return ((::Proto::StarExpressClaimRiderRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::StarExpressClaimRiderRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressClaimRiderRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StarExpressClaimRiderRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarExpressClaimRiderRewardReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StarExpressClaimRiderRewardReq* Clone()
		{
			return ((::Proto::StarExpressClaimRiderRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StarExpressClaimRiderRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressClaimRiderRewardReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::StarExpressClaimRiderRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressClaimRiderRewardReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StarExpressClaimRiderRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarExpressClaimRiderRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSCLAIMRIDERREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
