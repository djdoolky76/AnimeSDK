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
namespace Proto { class TVShopGoodsData; }
namespace System { class String; }

#define PROTO_TVSHOPGOODSUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6772470)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6772110)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6771BB0)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6771DD0)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6772380)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6771190)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x67720B0)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_GET_ADDGOODSLIST_OFFSET UNITYSDK_OFFSET(0x67720C0)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6771670)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_GET_OWNERID_OFFSET UNITYSDK_OFFSET(0x6771BA0)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67720D0)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_GET_REMOVEGOODSLIST_OFFSET UNITYSDK_OFFSET(0x6771110)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_GET_UPDATEGOODSLIST_OFFSET UNITYSDK_OFFSET(0x6771F00)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6772250)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6771AE0)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6771120)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6772420)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6772480)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67717A0)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6771630)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_SET_OWNERID_OFFSET UNITYSDK_OFFSET(0x6771790)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6771AB0)
#define PROTO_TVSHOPGOODSUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6772600)
#define PROTO_TVSHOPGOODSUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6771940)
#define PROTO_TVSHOPGOODSUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6771E60)
#define PROTO_TVSHOPGOODSUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6771F10)

namespace Proto
{
	inline static constexpr unsigned int TVShopGoodsUpdateNotify_TypeDefinitionIndex = 31492;

	class TVShopGoodsUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_removeGoodsList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TVShopGoodsUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x11BA8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TVShopGoodsUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x11BB0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TVShopGoodsData*>** StaticGet__repeated_updateGoodsList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TVShopGoodsData*>**)Il2CppClass::FromTypeDefinitionIndex(TVShopGoodsUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x11BB8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TVShopGoodsData*>** StaticGet__repeated_addGoodsList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TVShopGoodsData*>**)Il2CppClass::FromTypeDefinitionIndex(TVShopGoodsUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x11BC0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* removeGoodsList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TVShopGoodsData*>* addGoodsList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TVShopGoodsData*>* updateGoodsList_; // 0x30
		::System::UInt32 ownerId_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TVShopGoodsUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopGoodsUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RemoveGoodsList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_GET_REMOVEGOODSLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TVShopGoodsUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopGoodsUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_OwnerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_SET_OWNERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TVShopGoodsUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopGoodsUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_OwnerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_GET_OWNERID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::TVShopGoodsUpdateNotify* Clone()
		{
			return ((::Proto::TVShopGoodsUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TVShopGoodsData*>* get_UpdateGoodsList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TVShopGoodsData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_GET_UPDATEGOODSLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TVShopGoodsUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopGoodsUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TVShopGoodsData*>* get_AddGoodsList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TVShopGoodsData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_GET_ADDGOODSLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TVShopGoodsUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopGoodsUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::TVShopGoodsUpdateNotify* CreateInstance()
		{
			return ((::Proto::TVShopGoodsUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::TVShopGoodsUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TVShopGoodsUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
