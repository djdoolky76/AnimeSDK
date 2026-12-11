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
namespace Proto { class EntityData; }
namespace Proto { class Ownership; }
namespace Proto { class Vector3Uint; }
namespace Proto { class WallPaperState; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ROOMSCENEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68B4FC0)
#define PROTO_ROOMSCENEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68B5110)
#define PROTO_ROOMSCENEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x68B4C60)
#define PROTO_ROOMSCENEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x68B61C0)
#define PROTO_ROOMSCENEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68B4A80)
#define PROTO_ROOMSCENEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68B58F0)
#define PROTO_ROOMSCENEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x68B4FB0)
#define PROTO_ROOMSCENEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68B6780)
#define PROTO_ROOMSCENEDATA_GET_FLOOROWNERSHIP_OFFSET UNITYSDK_OFFSET(0x68B6290)
#define PROTO_ROOMSCENEDATA_GET_ISALLWINDOWOPEN_OFFSET UNITYSDK_OFFSET(0x68B4C40)
#define PROTO_ROOMSCENEDATA_GET_LIGHTINTENSITY_OFFSET UNITYSDK_OFFSET(0x68B4A70)
#define PROTO_ROOMSCENEDATA_GET_LIGHTTEMPERATURE_OFFSET UNITYSDK_OFFSET(0x68B4A60)
#define PROTO_ROOMSCENEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68B6720)
#define PROTO_ROOMSCENEDATA_GET_REGIONENTITYLIST_OFFSET UNITYSDK_OFFSET(0x68B61B0)
#define PROTO_ROOMSCENEDATA_GET_ROOMEXTENDGRID_OFFSET UNITYSDK_OFFSET(0x68B6710)
#define PROTO_ROOMSCENEDATA_GET_WALLPAPEROWNERSHIP_OFFSET UNITYSDK_OFFSET(0x68B68A0)
#define PROTO_ROOMSCENEDATA_GET_WALLPAPER_OFFSET UNITYSDK_OFFSET(0x68B4C50)
#define PROTO_ROOMSCENEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68B6080)
#define PROTO_ROOMSCENEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68B5DB0)
#define PROTO_ROOMSCENEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68B5880)
#define PROTO_ROOMSCENEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68B4B00)
#define PROTO_ROOMSCENEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68B5520)
#define PROTO_ROOMSCENEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68B62A0)
#define PROTO_ROOMSCENEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68B6750)
#define PROTO_ROOMSCENEDATA_SET_FLOOROWNERSHIP_OFFSET UNITYSDK_OFFSET(0x68B6060)
#define PROTO_ROOMSCENEDATA_SET_ISALLWINDOWOPEN_OFFSET UNITYSDK_OFFSET(0x68B6270)
#define PROTO_ROOMSCENEDATA_SET_LIGHTINTENSITY_OFFSET UNITYSDK_OFFSET(0x68B6280)
#define PROTO_ROOMSCENEDATA_SET_LIGHTTEMPERATURE_OFFSET UNITYSDK_OFFSET(0x68B6230)
#define PROTO_ROOMSCENEDATA_SET_ROOMEXTENDGRID_OFFSET UNITYSDK_OFFSET(0x68B6070)
#define PROTO_ROOMSCENEDATA_SET_WALLPAPEROWNERSHIP_OFFSET UNITYSDK_OFFSET(0x68B4FA0)
#define PROTO_ROOMSCENEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68B5D80)
#define PROTO_ROOMSCENEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x68B6240)
#define PROTO_ROOMSCENEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x68B5360)
#define PROTO_ROOMSCENEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68B4B50)
#define PROTO_ROOMSCENEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x68B4FD0)

namespace Proto
{
	inline static constexpr unsigned int RoomSceneData_TypeDefinitionIndex = 31958;

	class RoomSceneData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RoomSceneData_TypeDefinitionIndex)->GetStaticField(0x17FF8, 2);
		}
		static ::System::Object** StaticGet__map_wallpaper_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RoomSceneData_TypeDefinitionIndex)->GetStaticField(0x18000, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>** StaticGet__repeated_regionEntityList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>**)Il2CppClass::FromTypeDefinitionIndex(RoomSceneData_TypeDefinitionIndex)->GetStaticField(0x18008, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* regionEntityList_; // 0x20
		::Proto::Ownership* wallpaperOwnership_; // 0x28
		::Proto::Vector3Uint* roomExtendGrid_; // 0x30
		::Proto::Ownership* floorOwnership_; // 0x38
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::WallPaperState*>* wallpaper_; // 0x40
		::System::UInt32 lightIntensity_; // 0x48
		::System::Boolean isAllWindowOpen_; // 0x4C
		::System::Byte _padding0[0x3];
		::System::UInt32 lightTemperature_; // 0x50

		::System::Void _ctor(::Proto::RoomSceneData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RoomSceneData*))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_LightTemperature()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_GET_LIGHTTEMPERATURE_OFFSET))(this);
		}

		::System::UInt32 get_LightIntensity()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_GET_LIGHTINTENSITY_OFFSET))(this);
		}

		static ::Proto::RoomSceneData* CreateInstance()
		{
			return ((::Proto::RoomSceneData*(*)())((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean get_IsAllWindowOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_GET_ISALLWINDOWOPEN_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::WallPaperState*>* get_Wallpaper()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::WallPaperState*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_GET_WALLPAPER_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_WallpaperOwnership(::Proto::Ownership* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Ownership*))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_SET_WALLPAPEROWNERSHIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::RoomSceneData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RoomSceneData*))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::RoomSceneData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RoomSceneData*&))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::RoomSceneData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RoomSceneData*&))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::RoomSceneData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RoomSceneData*))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FloorOwnership(::Proto::Ownership* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Ownership*))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_SET_FLOOROWNERSHIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RoomExtendGrid(::Proto::Vector3Uint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector3Uint*))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_SET_ROOMEXTENDGRID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* get_RegionEntityList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_GET_REGIONENTITYLIST_OFFSET))(this);
		}

		::Proto::RoomSceneData* Clone()
		{
			return ((::Proto::RoomSceneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_LightTemperature(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_SET_LIGHTTEMPERATURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::RoomSceneData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RoomSceneData*))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsAllWindowOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_SET_ISALLWINDOWOPEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LightIntensity(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_SET_LIGHTINTENSITY_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::Ownership* get_FloorOwnership()
		{
			return ((::Proto::Ownership*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_GET_FLOOROWNERSHIP_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::Vector3Uint* get_RoomExtendGrid()
		{
			return ((::Proto::Vector3Uint*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_GET_ROOMEXTENDGRID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::Ownership* get_WallpaperOwnership()
		{
			return ((::Proto::Ownership*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_GET_WALLPAPEROWNERSHIP_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ROOMSCENEDATA_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
