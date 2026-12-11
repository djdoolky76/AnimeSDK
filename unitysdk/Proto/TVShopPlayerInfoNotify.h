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
namespace System { class String; }

#define PROTO_TVSHOPPLAYERINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x630F2D0)
#define PROTO_TVSHOPPLAYERINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x630F330)
#define PROTO_TVSHOPPLAYERINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x630F4B0)
#define PROTO_TVSHOPPLAYERINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x630FA30)
#define PROTO_TVSHOPPLAYERINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x630F630)
#define PROTO_TVSHOPPLAYERINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x630F460)
#define PROTO_TVSHOPPLAYERINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x630F0B0)
#define PROTO_TVSHOPPLAYERINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x630F0C0)
#define PROTO_TVSHOPPLAYERINFONOTIFY_GET_HASBOUGHTGOODSIDLIST_OFFSET UNITYSDK_OFFSET(0x630F3C0)
#define PROTO_TVSHOPPLAYERINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x630F1E0)
#define PROTO_TVSHOPPLAYERINFONOTIFY_GET_SEENGOODSIDLIST_OFFSET UNITYSDK_OFFSET(0x630F5E0)
#define PROTO_TVSHOPPLAYERINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x630F780)
#define PROTO_TVSHOPPLAYERINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x630F060)
#define PROTO_TVSHOPPLAYERINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x630F8B0)
#define PROTO_TVSHOPPLAYERINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x630F2E0)
#define PROTO_TVSHOPPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x630FAA0)
#define PROTO_TVSHOPPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x630F3D0)
#define PROTO_TVSHOPPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x630F5F0)
#define PROTO_TVSHOPPLAYERINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x630F030)
#define PROTO_TVSHOPPLAYERINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x630FBA0)
#define PROTO_TVSHOPPLAYERINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x630F960)
#define PROTO_TVSHOPPLAYERINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x630F4F0)
#define PROTO_TVSHOPPLAYERINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x630F220)

namespace Proto
{
	inline static constexpr unsigned int TVShopPlayerInfoNotify_TypeDefinitionIndex = 28941;

	class TVShopPlayerInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TVShopPlayerInfoNotify_TypeDefinitionIndex)->GetStaticField(0x11BD8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_hasBoughtGoodsIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TVShopPlayerInfoNotify_TypeDefinitionIndex)->GetStaticField(0x11BE0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_seenGoodsIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TVShopPlayerInfoNotify_TypeDefinitionIndex)->GetStaticField(0x11BE8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* hasBoughtGoodsIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* seenGoodsIdList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TVShopPlayerInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopPlayerInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TVShopPlayerInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopPlayerInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TVShopPlayerInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopPlayerInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::TVShopPlayerInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TVShopPlayerInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_HasBoughtGoodsIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_GET_HASBOUGHTGOODSIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TVShopPlayerInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopPlayerInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_SeenGoodsIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_GET_SEENGOODSIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::TVShopPlayerInfoNotify* CreateInstance()
		{
			return ((::Proto::TVShopPlayerInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::TVShopPlayerInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopPlayerInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::TVShopPlayerInfoNotify* Clone()
		{
			return ((::Proto::TVShopPlayerInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPPLAYERINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
