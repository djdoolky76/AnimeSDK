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

#define PROTO_NPCSHOPSELLDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C60580)
#define PROTO_NPCSHOPSELLDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C60AD0)
#define PROTO_NPCSHOPSELLDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C5FF90)
#define PROTO_NPCSHOPSELLDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7C60990)
#define PROTO_NPCSHOPSELLDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C60230)
#define PROTO_NPCSHOPSELLDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C5FEC0)
#define PROTO_NPCSHOPSELLDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C60300)
#define PROTO_NPCSHOPSELLDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C60420)
#define PROTO_NPCSHOPSELLDATANOTIFY_GET_GUID_OFFSET UNITYSDK_OFFSET(0x7C60E90)
#define PROTO_NPCSHOPSELLDATANOTIFY_GET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x7C60DE0)
#define PROTO_NPCSHOPSELLDATANOTIFY_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7C60E00)
#define PROTO_NPCSHOPSELLDATANOTIFY_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x7C60E60)
#define PROTO_NPCSHOPSELLDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C60E20)
#define PROTO_NPCSHOPSELLDATANOTIFY_GET_PLAYUID_OFFSET UNITYSDK_OFFSET(0x7C60DA0)
#define PROTO_NPCSHOPSELLDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C60A90)
#define PROTO_NPCSHOPSELLDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C60100)
#define PROTO_NPCSHOPSELLDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C5FDA0)
#define PROTO_NPCSHOPSELLDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C5FD50)
#define PROTO_NPCSHOPSELLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C60310)
#define PROTO_NPCSHOPSELLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C60590)
#define PROTO_NPCSHOPSELLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C603E0)
#define PROTO_NPCSHOPSELLDATANOTIFY_SET_GUID_OFFSET UNITYSDK_OFFSET(0x7C60DF0)
#define PROTO_NPCSHOPSELLDATANOTIFY_SET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x7C60E10)
#define PROTO_NPCSHOPSELLDATANOTIFY_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7C60540)
#define PROTO_NPCSHOPSELLDATANOTIFY_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x7C60E80)
#define PROTO_NPCSHOPSELLDATANOTIFY_SET_PLAYUID_OFFSET UNITYSDK_OFFSET(0x7C60E70)
#define PROTO_NPCSHOPSELLDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C60DB0)
#define PROTO_NPCSHOPSELLDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C60550)
#define PROTO_NPCSHOPSELLDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C60030)
#define PROTO_NPCSHOPSELLDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C602E0)
#define PROTO_NPCSHOPSELLDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7C60A30)

namespace Proto
{
	inline static constexpr unsigned int NpcShopSellDataNotify_TypeDefinitionIndex = 38463;

	class NpcShopSellDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcShopSellDataNotify_TypeDefinitionIndex)->GetStaticField(0x1F0E8, 2);
		}
		::System::UInt32 npcID_; // 0x20
		::System::UInt32 itemCount_; // 0x24
		::System::UInt32 itemConfigID_; // 0x28
		::System::UInt32 playUID_; // 0x2C
		::System::UInt64 gUID_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcShopSellDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopSellDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcShopSellDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcShopSellDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::NpcShopSellDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopSellDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcShopSellDataNotify* CreateInstance()
		{
			return ((::Proto::NpcShopSellDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcShopSellDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcShopSellDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_SET_ITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcShopSellDataNotify* Clone()
		{
			return ((::Proto::NpcShopSellDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcShopSellDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopSellDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_PlayUID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_GET_PLAYUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcShopSellDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopSellDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_ItemConfigID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_GET_ITEMCONFIGID_OFFSET))(this);
		}

		::System::Void set_GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_GET_ITEMCOUNT_OFFSET))(this);
		}

		::System::Void set_ItemConfigID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_SET_ITEMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_NpcID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_GET_NPCID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PlayUID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_SET_PLAYUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPSELLDATANOTIFY_GET_GUID_OFFSET))(this);
		}
	};
}
