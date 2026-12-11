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

#define PROTO_EXPRESSORDERINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x680A560)
#define PROTO_EXPRESSORDERINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x680AB60)
#define PROTO_EXPRESSORDERINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x680A870)
#define PROTO_EXPRESSORDERINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x680A910)
#define PROTO_EXPRESSORDERINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6809D00)
#define PROTO_EXPRESSORDERINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x680A780)
#define PROTO_EXPRESSORDERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x680B190)
#define PROTO_EXPRESSORDERINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6809B90)
#define PROTO_EXPRESSORDERINFO_GET_EXTRAFEE_OFFSET UNITYSDK_OFFSET(0x680A510)
#define PROTO_EXPRESSORDERINFO_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x680A760)
#define PROTO_EXPRESSORDERINFO_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6809B40)
#define PROTO_EXPRESSORDERINFO_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x6809B10)
#define PROTO_EXPRESSORDERINFO_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x6809B30)
#define PROTO_EXPRESSORDERINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x680A520)
#define PROTO_EXPRESSORDERINFO_GET_PLANETNAME_OFFSET UNITYSDK_OFFSET(0x6809A50)
#define PROTO_EXPRESSORDERINFO_GET_PRICE_OFFSET UNITYSDK_OFFSET(0x6809CA0)
#define PROTO_EXPRESSORDERINFO_GET_RULEID_OFFSET UNITYSDK_OFFSET(0x680B290)
#define PROTO_EXPRESSORDERINFO_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x680B280)
#define PROTO_EXPRESSORDERINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x680B060)
#define PROTO_EXPRESSORDERINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x680AFE0)
#define PROTO_EXPRESSORDERINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x680A9E0)
#define PROTO_EXPRESSORDERINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6809DB0)
#define PROTO_EXPRESSORDERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x680A5E0)
#define PROTO_EXPRESSORDERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6809E00)
#define PROTO_EXPRESSORDERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6809B50)
#define PROTO_EXPRESSORDERINFO_SET_EXTRAFEE_OFFSET UNITYSDK_OFFSET(0x680A590)
#define PROTO_EXPRESSORDERINFO_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x680A580)
#define PROTO_EXPRESSORDERINFO_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x680A770)
#define PROTO_EXPRESSORDERINFO_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x680B2A0)
#define PROTO_EXPRESSORDERINFO_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x680A5A0)
#define PROTO_EXPRESSORDERINFO_SET_PLANETNAME_OFFSET UNITYSDK_OFFSET(0x6809CB0)
#define PROTO_EXPRESSORDERINFO_SET_PRICE_OFFSET UNITYSDK_OFFSET(0x680B270)
#define PROTO_EXPRESSORDERINFO_SET_RULEID_OFFSET UNITYSDK_OFFSET(0x6809B20)
#define PROTO_EXPRESSORDERINFO_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x680A570)
#define PROTO_EXPRESSORDERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x680A5B0)
#define PROTO_EXPRESSORDERINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x680AB30)
#define PROTO_EXPRESSORDERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x680B1A0)
#define PROTO_EXPRESSORDERINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6809AF0)
#define PROTO_EXPRESSORDERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6809A60)

namespace Proto
{
	inline static constexpr unsigned int ExpressOrderInfo_TypeDefinitionIndex = 26674;

	class ExpressOrderInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ExpressOrderInfo_TypeDefinitionIndex)->GetStaticField(0x134E8, 2);
		}
		::System::String* planetName_; // 0x20
		::System::UInt32 extraFee_; // 0x28
		::System::UInt32 ownerUid_; // 0x2C
		::System::UInt32 price_; // 0x30
		::System::UInt32 ruleId_; // 0x34
		::System::UInt64 orderId_; // 0x38
		::System::UInt32 npcId_; // 0x40
		::System::UInt32 itemId_; // 0x44
		::System::UInt64 worldId_; // 0x48

		::System::Void _ctor(::Proto::ExpressOrderInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExpressOrderInfo*))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO__CCTOR_OFFSET))();
		}

		::System::String* get_PlanetName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_GET_PLANETNAME_OFFSET))(this);
		}

		::System::UInt64 get_OrderId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_GET_ORDERID_OFFSET))(this);
		}

		::System::Void set_RuleId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_SET_RULEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_GET_OWNERUID_OFFSET))(this);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_GET_NPCID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_Price()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_GET_PRICE_OFFSET))(this);
		}

		::System::Void set_PlanetName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_SET_PLANETNAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::ExpressOrderInfo* CreateInstance()
		{
			return ((::Proto::ExpressOrderInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ExtraFee()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_GET_EXTRAFEE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ExtraFee(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_SET_EXTRAFEE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_GET_ITEMID_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ExpressOrderInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExpressOrderInfo*))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ExpressOrderInfo* Clone()
		{
			return ((::Proto::ExpressOrderInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ExpressOrderInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExpressOrderInfo*))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ExpressOrderInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExpressOrderInfo*&))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::ExpressOrderInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ExpressOrderInfo*))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ExpressOrderInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ExpressOrderInfo*&))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Price(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_SET_PRICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_GET_WORLDID_OFFSET))(this);
		}

		::System::UInt32 get_RuleId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_GET_RULEID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_OrderId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_EXPRESSORDERINFO_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
