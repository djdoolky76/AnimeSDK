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
namespace System { class Object; }
namespace System { class String; }

#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72D37F0)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72D3C40)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x72D36E0)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x72D3D40)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72D3000)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72D3380)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x72D3300)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72D3840)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_GET_ITEMPRICEMAP_OFFSET UNITYSDK_OFFSET(0x72D3E10)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x72D36A0)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72D3800)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_GET_SCENEOWERITEMIDLIST_OFFSET UNITYSDK_OFFSET(0x72D3F60)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72D39C0)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72D3960)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72D3310)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72D31A0)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72D3E30)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72D3540)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72D3DD0)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x72D3E20)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72D36B0)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x72D37C0)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x72D3F70)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72D3AF0)
#define PROTO_MULTINPCSHOPSELLLISTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x72D31F0)

namespace Proto
{
	inline static constexpr unsigned int MultiNpcShopSellListNotify_TypeDefinitionIndex = 36962;

	class MultiNpcShopSellListNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_sceneOwerItemIDList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(MultiNpcShopSellListNotify_TypeDefinitionIndex)->GetStaticField(0x1D688, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MultiNpcShopSellListNotify_TypeDefinitionIndex)->GetStaticField(0x1D690, 2);
		}
		static ::System::Object** StaticGet__map_itemPriceMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MultiNpcShopSellListNotify_TypeDefinitionIndex)->GetStaticField(0x1D698, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* sceneOwerItemIDList_; // 0x20
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* itemPriceMap_; // 0x28
		::System::UInt32 npcID_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MultiNpcShopSellListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MultiNpcShopSellListNotify*))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY__CCTOR_OFFSET))();
		}

		static ::Proto::MultiNpcShopSellListNotify* CreateInstance()
		{
			return ((::Proto::MultiNpcShopSellListNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::MultiNpcShopSellListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MultiNpcShopSellListNotify*))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::MultiNpcShopSellListNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MultiNpcShopSellListNotify*&))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_GET_NPCID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::MultiNpcShopSellListNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MultiNpcShopSellListNotify*&))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::MultiNpcShopSellListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MultiNpcShopSellListNotify*))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::MultiNpcShopSellListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MultiNpcShopSellListNotify*))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::MultiNpcShopSellListNotify* Clone()
		{
			return ((::Proto::MultiNpcShopSellListNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_ItemPriceMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_GET_ITEMPRICEMAP_OFFSET))(this);
		}

		::System::Void set_NpcID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_SceneOwerItemIDList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MULTINPCSHOPSELLLISTNOTIFY_GET_SCENEOWERITEMIDLIST_OFFSET))(this);
		}
	};
}
