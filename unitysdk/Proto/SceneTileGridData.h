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
namespace Proto { class OverlayData; }
namespace Proto { class TileCornerData; }
namespace Proto { class TileData; }
namespace System { class String; }

#define PROTO_SCENETILEGRIDDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D9B9D0)
#define PROTO_SCENETILEGRIDDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D9BC00)
#define PROTO_SCENETILEGRIDDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D9C3D0)
#define PROTO_SCENETILEGRIDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6D9BA40)
#define PROTO_SCENETILEGRIDDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D9CA70)
#define PROTO_SCENETILEGRIDDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D9BE20)
#define PROTO_SCENETILEGRIDDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D9BA30)
#define PROTO_SCENETILEGRIDDATA_GET_DECALIDLIST_OFFSET UNITYSDK_OFFSET(0x6D9B980)
#define PROTO_SCENETILEGRIDDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D9B860)
#define PROTO_SCENETILEGRIDDATA_GET_OVERLAYLIST_OFFSET UNITYSDK_OFFSET(0x6D9B990)
#define PROTO_SCENETILEGRIDDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D9B9E0)
#define PROTO_SCENETILEGRIDDATA_GET_TILECORNERLIST_OFFSET UNITYSDK_OFFSET(0x6D9B810)
#define PROTO_SCENETILEGRIDDATA_GET_TILELIST_OFFSET UNITYSDK_OFFSET(0x6D9BA20)
#define PROTO_SCENETILEGRIDDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D9CB60)
#define PROTO_SCENETILEGRIDDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D9BCF0)
#define PROTO_SCENETILEGRIDDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D9BAD0)
#define PROTO_SCENETILEGRIDDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D9CB10)
#define PROTO_SCENETILEGRIDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D9C8B0)
#define PROTO_SCENETILEGRIDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D9CC80)
#define PROTO_SCENETILEGRIDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D9B820)
#define PROTO_SCENETILEGRIDDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D9CC50)
#define PROTO_SCENETILEGRIDDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D9B9A0)
#define PROTO_SCENETILEGRIDDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D9CD70)
#define PROTO_SCENETILEGRIDDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D9BB40)
#define PROTO_SCENETILEGRIDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6D9C690)

namespace Proto
{
	inline static constexpr unsigned int SceneTileGridData_TypeDefinitionIndex = 26891;

	class SceneTileGridData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::OverlayData*>** StaticGet__repeated_overlayList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::OverlayData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneTileGridData_TypeDefinitionIndex)->GetStaticField(0x192C8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneTileGridData_TypeDefinitionIndex)->GetStaticField(0x192D0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_decalIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneTileGridData_TypeDefinitionIndex)->GetStaticField(0x192D8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TileCornerData*>** StaticGet__repeated_tileCornerList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TileCornerData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneTileGridData_TypeDefinitionIndex)->GetStaticField(0x192E0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TileData*>** StaticGet__repeated_tileList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TileData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneTileGridData_TypeDefinitionIndex)->GetStaticField(0x192E8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OverlayData*>* overlayList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TileCornerData*>* tileCornerList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TileData*>* tileList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* decalIdList_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneTileGridData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneTileGridData*))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TileCornerData*>* get_TileCornerList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TileCornerData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_GET_TILECORNERLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DecalIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_GET_DECALIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OverlayData*>* get_OverlayList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::OverlayData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_GET_OVERLAYLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TileData*>* get_TileList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TileData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_GET_TILELIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneTileGridData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneTileGridData*))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneTileGridData* Clone()
		{
			return ((::Proto::SceneTileGridData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneTileGridData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneTileGridData*))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::SceneTileGridData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneTileGridData*&))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SceneTileGridData* CreateInstance()
		{
			return ((::Proto::SceneTileGridData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SceneTileGridData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneTileGridData*&))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::SceneTileGridData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneTileGridData*))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENETILEGRIDDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
