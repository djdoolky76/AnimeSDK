#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Item; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ITEMMANAGER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80B58C0)
#define PROTO_ITEMMANAGER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80B5A80)
#define PROTO_ITEMMANAGER_CLEAR_OFFSET UNITYSDK_OFFSET(0x80B58D0)
#define PROTO_ITEMMANAGER_CLONE_OFFSET UNITYSDK_OFFSET(0x80B5010)
#define PROTO_ITEMMANAGER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80B5230)
#define PROTO_ITEMMANAGER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80B5460)
#define PROTO_ITEMMANAGER_EQUALS_OFFSET UNITYSDK_OFFSET(0x80B4E80)
#define PROTO_ITEMMANAGER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80B4A40)
#define PROTO_ITEMMANAGER_GET_FUNGIBLEITEMMAPNEW_OFFSET UNITYSDK_OFFSET(0x80B5450)
#define PROTO_ITEMMANAGER_GET_FUNGIBLEITEMMAP_OFFSET UNITYSDK_OFFSET(0x80B5000)
#define PROTO_ITEMMANAGER_GET_GRIDCAPACITY_OFFSET UNITYSDK_OFFSET(0x80B5BF0)
#define PROTO_ITEMMANAGER_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0x80B5BE0)
#define PROTO_ITEMMANAGER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80B5200)
#define PROTO_ITEMMANAGER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80B5150)
#define PROTO_ITEMMANAGER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80B48E0)
#define PROTO_ITEMMANAGER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80B5060)
#define PROTO_ITEMMANAGER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80B5290)
#define PROTO_ITEMMANAGER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80B4E90)
#define PROTO_ITEMMANAGER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80B4B00)
#define PROTO_ITEMMANAGER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80B4A10)
#define PROTO_ITEMMANAGER_SET_GRIDCAPACITY_OFFSET UNITYSDK_OFFSET(0x80B48D0)
#define PROTO_ITEMMANAGER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80B4E50)
#define PROTO_ITEMMANAGER_WRITETO_OFFSET UNITYSDK_OFFSET(0x80B5A50)
#define PROTO_ITEMMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x80B4CB0)
#define PROTO_ITEMMANAGER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80B52D0)
#define PROTO_ITEMMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x80B50B0)

namespace Proto
{
	inline static constexpr unsigned int ItemManager_TypeDefinitionIndex = 40656;

	class ItemManager : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_fungibleItemMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ItemManager_TypeDefinitionIndex)->GetStaticField(0x1E360, 2);
		}
		static ::System::Object** StaticGet__map_fungibleItemMapNew_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ItemManager_TypeDefinitionIndex)->GetStaticField(0x1E368, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemManager_TypeDefinitionIndex)->GetStaticField(0x1E370, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Item*>** StaticGet__repeated_itemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Item*>**)Il2CppClass::FromTypeDefinitionIndex(ItemManager_TypeDefinitionIndex)->GetStaticField(0x1E378, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>* itemList_; // 0x20
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::Item*>* fungibleItemMapNew_; // 0x28
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* fungibleItemMap_; // 0x30
		::System::UInt32 gridCapacity_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ItemManager* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemManager*))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER__CTOR_1_OFFSET))(this);
		}

		::System::Void set_GridCapacity(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_SET_GRIDCAPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ItemManager* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemManager*))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_FungibleItemMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_GET_FUNGIBLEITEMMAP_OFFSET))(this);
		}

		::Proto::ItemManager* Clone()
		{
			return ((::Proto::ItemManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ItemManager* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemManager*))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_GET_PARSER_OFFSET))();
		}

		static ::Proto::ItemManager* CreateInstance()
		{
			return ((::Proto::ItemManager*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::Item*>* get_FungibleItemMapNew()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_GET_FUNGIBLEITEMMAPNEW_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ItemManager*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemManager*&))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemManager*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemManager*&))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>* get_ItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_GET_ITEMLIST_OFFSET))(this);
		}

		::System::UInt32 get_GridCapacity()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_GET_GRIDCAPACITY_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ItemManager* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemManager*))((::PBYTE)hIl2Cpp + PROTO_ITEMMANAGER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
