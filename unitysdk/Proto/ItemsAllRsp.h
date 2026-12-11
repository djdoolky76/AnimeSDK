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
namespace Proto { class VirtualItem; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ITEMSALLRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C44AA0)
#define PROTO_ITEMSALLRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C44AB0)
#define PROTO_ITEMSALLRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C45970)
#define PROTO_ITEMSALLRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6C45D10)
#define PROTO_ITEMSALLRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C44F30)
#define PROTO_ITEMSALLRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C452F0)
#define PROTO_ITEMSALLRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C44970)
#define PROTO_ITEMSALLRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C44980)
#define PROTO_ITEMSALLRSP_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0x6C45B90)
#define PROTO_ITEMSALLRSP_GET_MAKEIDGRIDMAP_OFFSET UNITYSDK_OFFSET(0x6C45220)
#define PROTO_ITEMSALLRSP_GET_OWNGUID_OFFSET UNITYSDK_OFFSET(0x6C45020)
#define PROTO_ITEMSALLRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C45CD0)
#define PROTO_ITEMSALLRSP_GET_VIRTUALITEMLIST_OFFSET UNITYSDK_OFFSET(0x6C45230)
#define PROTO_ITEMSALLRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C45BA0)
#define PROTO_ITEMSALLRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C44C30)
#define PROTO_ITEMSALLRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C45280)
#define PROTO_ITEMSALLRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C44FD0)
#define PROTO_ITEMSALLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C45DD0)
#define PROTO_ITEMSALLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C457E0)
#define PROTO_ITEMSALLRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C45240)
#define PROTO_ITEMSALLRSP_SET_OWNGUID_OFFSET UNITYSDK_OFFSET(0x6C45210)
#define PROTO_ITEMSALLRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C45DA0)
#define PROTO_ITEMSALLRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C45030)
#define PROTO_ITEMSALLRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C45060)
#define PROTO_ITEMSALLRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C44DA0)
#define PROTO_ITEMSALLRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6C44D00)

namespace Proto
{
	inline static constexpr unsigned int ItemsAllRsp_TypeDefinitionIndex = 33865;

	class ItemsAllRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::Item*>** StaticGet__repeated_items_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Item*>**)Il2CppClass::FromTypeDefinitionIndex(ItemsAllRsp_TypeDefinitionIndex)->GetStaticField(0x19D98, 2);
		}
		static ::System::Object** StaticGet__map_makeidGridMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ItemsAllRsp_TypeDefinitionIndex)->GetStaticField(0x19DA0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemsAllRsp_TypeDefinitionIndex)->GetStaticField(0x19DA8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::VirtualItem*>** StaticGet__repeated_virtualItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::VirtualItem*>**)Il2CppClass::FromTypeDefinitionIndex(ItemsAllRsp_TypeDefinitionIndex)->GetStaticField(0x19DB0, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>* makeidGridMap_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::VirtualItem*>* virtualItemList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>* items_; // 0x30
		::System::UInt64 ownGUID_; // 0x38

		::System::Void _ctor(::Proto::ItemsAllRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemsAllRsp*))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ItemsAllRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemsAllRsp*))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ItemsAllRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemsAllRsp*))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ItemsAllRsp* CreateInstance()
		{
			return ((::Proto::ItemsAllRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_OwnGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_GET_OWNGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemsAllRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemsAllRsp*&))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_OwnGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_SET_OWNGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>* get_MakeidGridMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_GET_MAKEIDGRIDMAP_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::VirtualItem*>* get_VirtualItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::VirtualItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_GET_VIRTUALITEMLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ItemsAllRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemsAllRsp*&))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ItemsAllRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemsAllRsp*))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>* get_Items()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_GET_ITEMS_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_GET_PARSER_OFFSET))();
		}

		::Proto::ItemsAllRsp* Clone()
		{
			return ((::Proto::ItemsAllRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMSALLRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
