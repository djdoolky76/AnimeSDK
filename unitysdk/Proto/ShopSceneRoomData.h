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
namespace Proto { class ShopSceneZoneData; }
namespace System { class String; }

#define PROTO_SHOPSCENEROOMDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74E6520)
#define PROTO_SHOPSCENEROOMDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74E71B0)
#define PROTO_SHOPSCENEROOMDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x74E6BD0)
#define PROTO_SHOPSCENEROOMDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x74E7120)
#define PROTO_SHOPSCENEROOMDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74E6F90)
#define PROTO_SHOPSCENEROOMDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74E6950)
#define PROTO_SHOPSCENEROOMDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x74E62E0)
#define PROTO_SHOPSCENEROOMDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74E6330)
#define PROTO_SHOPSCENEROOMDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74E6D30)
#define PROTO_SHOPSCENEROOMDATA_GET_ROOMID_OFFSET UNITYSDK_OFFSET(0x74E6F80)
#define PROTO_SHOPSCENEROOMDATA_GET_ZONELIST_OFFSET UNITYSDK_OFFSET(0x74E6870)
#define PROTO_SHOPSCENEROOMDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74E6880)
#define PROTO_SHOPSCENEROOMDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74E6740)
#define PROTO_SHOPSCENEROOMDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74E6D80)
#define PROTO_SHOPSCENEROOMDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74E6900)
#define PROTO_SHOPSCENEROOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74E6450)
#define PROTO_SHOPSCENEROOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74E61A0)
#define PROTO_SHOPSCENEROOMDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74E62F0)
#define PROTO_SHOPSCENEROOMDATA_SET_ROOMID_OFFSET UNITYSDK_OFFSET(0x74E6D70)
#define PROTO_SHOPSCENEROOMDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74E6F50)
#define PROTO_SHOPSCENEROOMDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x74E6DF0)
#define PROTO_SHOPSCENEROOMDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x74E6E20)
#define PROTO_SHOPSCENEROOMDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74E6670)
#define PROTO_SHOPSCENEROOMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x74E6530)

namespace Proto
{
	inline static constexpr unsigned int ShopSceneRoomData_TypeDefinitionIndex = 37829;

	class ShopSceneRoomData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ShopSceneZoneData*>** StaticGet__repeated_zoneList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ShopSceneZoneData*>**)Il2CppClass::FromTypeDefinitionIndex(ShopSceneRoomData_TypeDefinitionIndex)->GetStaticField(0x1BDD0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ShopSceneRoomData_TypeDefinitionIndex)->GetStaticField(0x1BDD8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopSceneZoneData*>* zoneList_; // 0x20
		::System::UInt32 roomId_; // 0x28

		::System::Void _ctor(::Proto::ShopSceneRoomData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopSceneRoomData*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ShopSceneRoomData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ShopSceneRoomData*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopSceneZoneData*>* get_ZoneList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopSceneZoneData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_GET_ZONELIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ShopSceneRoomData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopSceneRoomData*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ShopSceneRoomData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ShopSceneRoomData*&))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::ShopSceneRoomData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopSceneRoomData*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_RoomId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_SET_ROOMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::ShopSceneRoomData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopSceneRoomData*&))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_RoomId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_GET_ROOMID_OFFSET))(this);
		}

		static ::Proto::ShopSceneRoomData* CreateInstance()
		{
			return ((::Proto::ShopSceneRoomData*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::ShopSceneRoomData* Clone()
		{
			return ((::Proto::ShopSceneRoomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEROOMDATA_CALCULATESIZE_OFFSET))(this);
		}
	};
}
