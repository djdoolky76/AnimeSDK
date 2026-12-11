#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ShopItem; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCSHOPALLRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70DA530)
#define PROTO_NPCSHOPALLRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70DA540)
#define PROTO_NPCSHOPALLRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x70DA130)
#define PROTO_NPCSHOPALLRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x70DA940)
#define PROTO_NPCSHOPALLRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70DAB00)
#define PROTO_NPCSHOPALLRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70D9F30)
#define PROTO_NPCSHOPALLRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x70D96D0)
#define PROTO_NPCSHOPALLRSP_GET_DAILYBUYLIMITASGUEST_OFFSET UNITYSDK_OFFSET(0x70DAC00)
#define PROTO_NPCSHOPALLRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70D9840)
#define PROTO_NPCSHOPALLRSP_GET_GUID_OFFSET UNITYSDK_OFFSET(0x70DA930)
#define PROTO_NPCSHOPALLRSP_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0x70DA920)
#define PROTO_NPCSHOPALLRSP_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x70D96E0)
#define PROTO_NPCSHOPALLRSP_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x70D9F20)
#define PROTO_NPCSHOPALLRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70DA240)
#define PROTO_NPCSHOPALLRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x70D9830)
#define PROTO_NPCSHOPALLRSP_GET_TODAYBUYCOUNTASGUEST_OFFSET UNITYSDK_OFFSET(0x70D96C0)
#define PROTO_NPCSHOPALLRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70DA320)
#define PROTO_NPCSHOPALLRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70D9700)
#define PROTO_NPCSHOPALLRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70DA9D0)
#define PROTO_NPCSHOPALLRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70DA280)
#define PROTO_NPCSHOPALLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70DAC10)
#define PROTO_NPCSHOPALLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70D99B0)
#define PROTO_NPCSHOPALLRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70DA2E0)
#define PROTO_NPCSHOPALLRSP_SET_DAILYBUYLIMITASGUEST_OFFSET UNITYSDK_OFFSET(0x70DABF0)
#define PROTO_NPCSHOPALLRSP_SET_GUID_OFFSET UNITYSDK_OFFSET(0x70DA2D0)
#define PROTO_NPCSHOPALLRSP_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x70DA910)
#define PROTO_NPCSHOPALLRSP_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x70D96F0)
#define PROTO_NPCSHOPALLRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x70DA900)
#define PROTO_NPCSHOPALLRSP_SET_TODAYBUYCOUNTASGUEST_OFFSET UNITYSDK_OFFSET(0x70D96B0)
#define PROTO_NPCSHOPALLRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70DA8D0)
#define PROTO_NPCSHOPALLRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x70DA500)
#define PROTO_NPCSHOPALLRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x70DA3C0)
#define PROTO_NPCSHOPALLRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70DAA40)
#define PROTO_NPCSHOPALLRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x70D9960)

namespace Proto
{
	inline static constexpr unsigned int NpcShopAllRsp_TypeDefinitionIndex = 35800;

	class NpcShopAllRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcShopAllRsp_TypeDefinitionIndex)->GetStaticField(0x1C6A8, 2);
		}
		static ::System::Object** StaticGet__map_items_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcShopAllRsp_TypeDefinitionIndex)->GetStaticField(0x1C6B0, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::ShopItem*>* items_; // 0x20
		::System::UInt64 gUID_; // 0x28
		::System::UInt32 dailyBuyLimitAsGuest_; // 0x30
		::System::UInt32 npcID_; // 0x34
		::System::UInt32 ownerUid_; // 0x38
		::System::UInt32 todayBuyCountAsGuest_; // 0x3C
		::System::Int32 retcode_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcShopAllRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopAllRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TodayBuyCountAsGuest(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_SET_TODAYBUYCOUNTASGUEST_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TodayBuyCountAsGuest()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_GET_TODAYBUYCOUNTASGUEST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcShopAllRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcShopAllRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_GET_NPCID_OFFSET))(this);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_GET_OWNERUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcShopAllRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopAllRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcShopAllRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcShopAllRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcShopAllRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopAllRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::ShopItem*>* get_Items()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::ShopItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_GET_ITEMS_OFFSET))(this);
		}

		::System::UInt64 get_GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_GET_GUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcShopAllRsp* Clone()
		{
			return ((::Proto::NpcShopAllRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_CLONE_OFFSET))(this);
		}

		static ::Proto::NpcShopAllRsp* CreateInstance()
		{
			return ((::Proto::NpcShopAllRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_DailyBuyLimitAsGuest(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_SET_DAILYBUYLIMITASGUEST_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DailyBuyLimitAsGuest()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_GET_DAILYBUYLIMITASGUEST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcShopAllRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopAllRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPALLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
