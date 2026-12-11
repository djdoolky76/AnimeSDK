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
namespace Proto { class BlockIndex; }
namespace Proto { class OverlayData; }
namespace Proto { class TileCornerData; }
namespace Proto { class TileData; }
namespace System { class String; }

#define PROTO_SCENEBLOCKDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D36AC0)
#define PROTO_SCENEBLOCKDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D38350)
#define PROTO_SCENEBLOCKDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D37420)
#define PROTO_SCENEBLOCKDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7D38910)
#define PROTO_SCENEBLOCKDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D37160)
#define PROTO_SCENEBLOCKDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D37AC0)
#define PROTO_SCENEBLOCKDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D38900)
#define PROTO_SCENEBLOCKDATA_GET_DATAVERSION_OFFSET UNITYSDK_OFFSET(0x7D38DC0)
#define PROTO_SCENEBLOCKDATA_GET_DECALIDLIST_OFFSET UNITYSDK_OFFSET(0x7D37150)
#define PROTO_SCENEBLOCKDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D36B20)
#define PROTO_SCENEBLOCKDATA_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x7D388F0)
#define PROTO_SCENEBLOCKDATA_GET_OVERLAYIDLIST_OFFSET UNITYSDK_OFFSET(0x7D36AD0)
#define PROTO_SCENEBLOCKDATA_GET_OVERLAYLIST_OFFSET UNITYSDK_OFFSET(0x7D36A80)
#define PROTO_SCENEBLOCKDATA_GET_OVERLAYVARIATIONINDEXLIST_OFFSET UNITYSDK_OFFSET(0x7D37140)
#define PROTO_SCENEBLOCKDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D36AF0)
#define PROTO_SCENEBLOCKDATA_GET_TILECORNERELEVATIONLIST_OFFSET UNITYSDK_OFFSET(0x7D37200)
#define PROTO_SCENEBLOCKDATA_GET_TILECORNERLIST_OFFSET UNITYSDK_OFFSET(0x7D38960)
#define PROTO_SCENEBLOCKDATA_GET_TILECORNERTYPEIDLIST_OFFSET UNITYSDK_OFFSET(0x7D37A60)
#define PROTO_SCENEBLOCKDATA_GET_TILELIST_OFFSET UNITYSDK_OFFSET(0x7D36AE0)
#define PROTO_SCENEBLOCKDATA_GET_TILEPACKEDBITSLIST_OFFSET UNITYSDK_OFFSET(0x7D37A00)
#define PROTO_SCENEBLOCKDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D38100)
#define PROTO_SCENEBLOCKDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D378D0)
#define PROTO_SCENEBLOCKDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D37A70)
#define PROTO_SCENEBLOCKDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D371C0)
#define PROTO_SCENEBLOCKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D38970)
#define PROTO_SCENEBLOCKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D385E0)
#define PROTO_SCENEBLOCKDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D37A10)
#define PROTO_SCENEBLOCKDATA_SET_DATAVERSION_OFFSET UNITYSDK_OFFSET(0x7D37A50)
#define PROTO_SCENEBLOCKDATA_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x7D37A40)
#define PROTO_SCENEBLOCKDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D36A50)
#define PROTO_SCENEBLOCKDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D36A90)
#define PROTO_SCENEBLOCKDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D37210)
#define PROTO_SCENEBLOCKDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D36DC0)
#define PROTO_SCENEBLOCKDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7D36C40)

namespace Proto
{
	inline static constexpr unsigned int SceneBlockData_TypeDefinitionIndex = 38913;

	class SceneBlockData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tileCornerElevationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneBlockData_TypeDefinitionIndex)->GetStaticField(0x13FF0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneBlockData_TypeDefinitionIndex)->GetStaticField(0x13FF8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TileData*>** StaticGet__repeated_tileList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TileData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneBlockData_TypeDefinitionIndex)->GetStaticField(0x14000, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TileCornerData*>** StaticGet__repeated_tileCornerList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TileCornerData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneBlockData_TypeDefinitionIndex)->GetStaticField(0x14008, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tileCornerTypeIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneBlockData_TypeDefinitionIndex)->GetStaticField(0x14010, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::OverlayData*>** StaticGet__repeated_overlayList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::OverlayData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneBlockData_TypeDefinitionIndex)->GetStaticField(0x14018, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_decalIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneBlockData_TypeDefinitionIndex)->GetStaticField(0x14020, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_overlayVariationIndexList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneBlockData_TypeDefinitionIndex)->GetStaticField(0x14028, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_overlayIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneBlockData_TypeDefinitionIndex)->GetStaticField(0x14030, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_tilePackedBitsList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneBlockData_TypeDefinitionIndex)->GetStaticField(0x14038, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OverlayData*>* overlayList_; // 0x20
		::Proto::BlockIndex* index_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tilePackedBitsList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tileCornerElevationList_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* tileCornerTypeIdList_; // 0x40
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* overlayIdList_; // 0x48
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TileData*>* tileList_; // 0x50
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* overlayVariationIndexList_; // 0x58
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TileCornerData*>* tileCornerList_; // 0x60
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* decalIdList_; // 0x68
		::System::UInt32 dataVersion_; // 0x70

		::System::Void _ctor(::Proto::SceneBlockData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlockData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OverlayData*>* get_OverlayList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::OverlayData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_GET_OVERLAYLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_OverlayIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_GET_OVERLAYIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TileData*>* get_TileList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TileData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_GET_TILELIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_OverlayVariationIndexList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_GET_OVERLAYVARIATIONINDEXLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DecalIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_GET_DECALIDLIST_OFFSET))(this);
		}

		static ::Proto::SceneBlockData* CreateInstance()
		{
			return ((::Proto::SceneBlockData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TileCornerElevationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_GET_TILECORNERELEVATIONLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneBlockData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneBlockData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TilePackedBitsList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_GET_TILEPACKEDBITSLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Index(::Proto::BlockIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlockIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DataVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_SET_DATAVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TileCornerTypeIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_GET_TILECORNERTYPEIDLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneBlockData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlockData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::SceneBlockData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlockData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneBlockData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlockData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::BlockIndex* get_Index()
		{
			return ((::Proto::BlockIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_GET_INDEX_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneBlockData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneBlockData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneBlockData* Clone()
		{
			return ((::Proto::SceneBlockData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TileCornerData*>* get_TileCornerList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TileCornerData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_GET_TILECORNERLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_DataVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKDATA_GET_DATAVERSION_OFFSET))(this);
		}
	};
}
