#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LocationData; }
namespace Proto { class NpcDecorateIndoorItem; }
namespace System { class String; }

#define PROTO_NPCDECORATEINDOORDETAIL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F636C0)
#define PROTO_NPCDECORATEINDOORDETAIL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F63A00)
#define PROTO_NPCDECORATEINDOORDETAIL_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F627B0)
#define PROTO_NPCDECORATEINDOORDETAIL_CLONE_OFFSET UNITYSDK_OFFSET(0x6F3A020)
#define PROTO_NPCDECORATEINDOORDETAIL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F63460)
#define PROTO_NPCDECORATEINDOORDETAIL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F62D40)
#define PROTO_NPCDECORATEINDOORDETAIL_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F63700)
#define PROTO_NPCDECORATEINDOORDETAIL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F62C20)
#define PROTO_NPCDECORATEINDOORDETAIL_GET_NEWENTITYTYPE_OFFSET UNITYSDK_OFFSET(0x6F63CB0)
#define PROTO_NPCDECORATEINDOORDETAIL_GET_NEWITEM_OFFSET UNITYSDK_OFFSET(0x6F62B80)
#define PROTO_NPCDECORATEINDOORDETAIL_GET_NEWLOCATION_OFFSET UNITYSDK_OFFSET(0x6F63720)
#define PROTO_NPCDECORATEINDOORDETAIL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F63DF0)
#define PROTO_NPCDECORATEINDOORDETAIL_GET_PERIODCFGID_OFFSET UNITYSDK_OFFSET(0x6F62B70)
#define PROTO_NPCDECORATEINDOORDETAIL_GET_REPLACEDENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6F636D0)
#define PROTO_NPCDECORATEINDOORDETAIL_GET_REPLACEDENTITYID_OFFSET UNITYSDK_OFFSET(0x6F636F0)
#define PROTO_NPCDECORATEINDOORDETAIL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F63CC0)
#define PROTO_NPCDECORATEINDOORDETAIL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F63510)
#define PROTO_NPCDECORATEINDOORDETAIL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F63860)
#define PROTO_NPCDECORATEINDOORDETAIL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F62B90)
#define PROTO_NPCDECORATEINDOORDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F62980)
#define PROTO_NPCDECORATEINDOORDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F62E80)
#define PROTO_NPCDECORATEINDOORDETAIL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F62BE0)
#define PROTO_NPCDECORATEINDOORDETAIL_SET_NEWENTITYTYPE_OFFSET UNITYSDK_OFFSET(0x6F63440)
#define PROTO_NPCDECORATEINDOORDETAIL_SET_NEWITEM_OFFSET UNITYSDK_OFFSET(0x6F636E0)
#define PROTO_NPCDECORATEINDOORDETAIL_SET_NEWLOCATION_OFFSET UNITYSDK_OFFSET(0x6F62E70)
#define PROTO_NPCDECORATEINDOORDETAIL_SET_PERIODCFGID_OFFSET UNITYSDK_OFFSET(0x6F63710)
#define PROTO_NPCDECORATEINDOORDETAIL_SET_REPLACEDENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6F63450)
#define PROTO_NPCDECORATEINDOORDETAIL_SET_REPLACEDENTITYID_OFFSET UNITYSDK_OFFSET(0x6F63CA0)
#define PROTO_NPCDECORATEINDOORDETAIL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F63830)
#define PROTO_NPCDECORATEINDOORDETAIL_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F63800)
#define PROTO_NPCDECORATEINDOORDETAIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F63730)
#define PROTO_NPCDECORATEINDOORDETAIL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F63420)
#define PROTO_NPCDECORATEINDOORDETAIL__CTOR_OFFSET UNITYSDK_OFFSET(0x6F632D0)

namespace Proto
{
	inline static constexpr unsigned int NpcDecorateIndoorDetail_TypeDefinitionIndex = 35018;

	class NpcDecorateIndoorDetail : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDecorateIndoorDetail_TypeDefinitionIndex)->GetStaticField(0x13800, 2);
		}
		::Proto::LocationData* newLocation_; // 0x20
		::Proto::NpcDecorateIndoorItem* newItem_; // 0x28
		::System::UInt64 replacedEntityGuid_; // 0x30
		::System::UInt32 newEntityType_; // 0x38
		::System::UInt32 periodCfgId_; // 0x3C
		::System::UInt32 replacedEntityId_; // 0x40

		::System::Void _ctor(::Proto::NpcDecorateIndoorDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorDetail*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_PeriodCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_GET_PERIODCFGID_OFFSET))(this);
		}

		::Proto::NpcDecorateIndoorItem* get_NewItem()
		{
			return ((::Proto::NpcDecorateIndoorItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_GET_NEWITEM_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDecorateIndoorDetail*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDecorateIndoorDetail*&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDecorateIndoorDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorDetail*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NewLocation(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_SET_NEWLOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NewEntityType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_SET_NEWENTITYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ReplacedEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_SET_REPLACEDENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcDecorateIndoorDetail* CreateInstance()
		{
			return ((::Proto::NpcDecorateIndoorDetail*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NpcDecorateIndoorDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorDetail*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_ReplacedEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_GET_REPLACEDENTITYGUID_OFFSET))(this);
		}

		::System::Void set_NewItem(::Proto::NpcDecorateIndoorItem* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorItem*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_SET_NEWITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ReplacedEntityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_GET_REPLACEDENTITYID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcDecorateIndoorDetail* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDecorateIndoorDetail*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PeriodCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_SET_PERIODCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LocationData* get_NewLocation()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_GET_NEWLOCATION_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_TOSTRING_OFFSET))(this);
		}

		::Proto::NpcDecorateIndoorDetail* Clone()
		{
			return ((::Proto::NpcDecorateIndoorDetail*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ReplacedEntityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_SET_REPLACEDENTITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NewEntityType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_GET_NEWENTITYTYPE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcDecorateIndoorDetail*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorDetail*&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORDETAIL_GET_PARSER_OFFSET))();
		}
	};
}
