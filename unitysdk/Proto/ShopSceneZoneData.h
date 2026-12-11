#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/ShopSceneZoneType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ShopSceneGoodsInfo; }
namespace System { class String; }

#define PROTO_SHOPSCENEZONEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x666C210)
#define PROTO_SHOPSCENEZONEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x666CB30)
#define PROTO_SHOPSCENEZONEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x666C5F0)
#define PROTO_SHOPSCENEZONEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x666BEB0)
#define PROTO_SHOPSCENEZONEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x666C220)
#define PROTO_SHOPSCENEZONEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x666C880)
#define PROTO_SHOPSCENEZONEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x666C100)
#define PROTO_SHOPSCENEZONEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x666D030)
#define PROTO_SHOPSCENEZONEDATA_GET_GOODSLIST_OFFSET UNITYSDK_OFFSET(0x666CCE0)
#define PROTO_SHOPSCENEZONEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x666C580)
#define PROTO_SHOPSCENEZONEDATA_GET_ZONEID_OFFSET UNITYSDK_OFFSET(0x666D150)
#define PROTO_SHOPSCENEZONEDATA_GET_ZONETYPE_OFFSET UNITYSDK_OFFSET(0x666CB20)
#define PROTO_SHOPSCENEZONEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x666C750)
#define PROTO_SHOPSCENEZONEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x666C4F0)
#define PROTO_SHOPSCENEZONEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x666BF40)
#define PROTO_SHOPSCENEZONEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x666C3B0)
#define PROTO_SHOPSCENEZONEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x666C400)
#define PROTO_SHOPSCENEZONEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x666CE30)
#define PROTO_SHOPSCENEZONEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x666CFF0)
#define PROTO_SHOPSCENEZONEDATA_SET_ZONEID_OFFSET UNITYSDK_OFFSET(0x666CB10)
#define PROTO_SHOPSCENEZONEDATA_SET_ZONETYPE_OFFSET UNITYSDK_OFFSET(0x666CE20)
#define PROTO_SHOPSCENEZONEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x666C5C0)
#define PROTO_SHOPSCENEZONEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x666C1E0)
#define PROTO_SHOPSCENEZONEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x666CCF0)
#define PROTO_SHOPSCENEZONEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x666C110)
#define PROTO_SHOPSCENEZONEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x666BFB0)

namespace Proto
{
	inline static constexpr unsigned int ShopSceneZoneData_TypeDefinitionIndex = 30909;

	class ShopSceneZoneData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ShopSceneZoneData_TypeDefinitionIndex)->GetStaticField(0x16298, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ShopSceneGoodsInfo*>** StaticGet__repeated_goodsList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ShopSceneGoodsInfo*>**)Il2CppClass::FromTypeDefinitionIndex(ShopSceneZoneData_TypeDefinitionIndex)->GetStaticField(0x162A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopSceneGoodsInfo*>* goodsList_; // 0x20
		::System::UInt32 zoneId_; // 0x28
		::Proto::ShopSceneZoneType zoneType_; // 0x2C

		::System::Void _ctor(::Proto::ShopSceneZoneData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopSceneZoneData*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA__CTOR_1_OFFSET))(this);
		}

		::Proto::ShopSceneZoneData* Clone()
		{
			return ((::Proto::ShopSceneZoneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ShopSceneZoneData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ShopSceneZoneData*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ShopSceneZoneData* CreateInstance()
		{
			return ((::Proto::ShopSceneZoneData*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::ShopSceneZoneData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopSceneZoneData*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ShopSceneZoneData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ShopSceneZoneData*&))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ShopSceneZoneData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopSceneZoneData*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ZoneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_SET_ZONEID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ShopSceneZoneType get_ZoneType()
		{
			return ((::Proto::ShopSceneZoneType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_GET_ZONETYPE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopSceneGoodsInfo*>* get_GoodsList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopSceneGoodsInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_GET_GOODSLIST_OFFSET))(this);
		}

		::System::Void set_ZoneType(::Proto::ShopSceneZoneType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopSceneZoneType))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_SET_ZONETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ShopSceneZoneData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopSceneZoneData*&))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ZoneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_GET_ZONEID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
