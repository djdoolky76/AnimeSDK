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
namespace Proto { class LocationData; }
namespace Proto { class WallPaperState; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_UPDATEROOMOBJREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x724C490)
#define PROTO_UPDATEROOMOBJREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x724B180)
#define PROTO_UPDATEROOMOBJREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x724BDA0)
#define PROTO_UPDATEROOMOBJREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x724BF50)
#define PROTO_UPDATEROOMOBJREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x724C3B0)
#define PROTO_UPDATEROOMOBJREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x724AC40)
#define PROTO_UPDATEROOMOBJREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x724BA00)
#define PROTO_UPDATEROOMOBJREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x724C4E0)
#define PROTO_UPDATEROOMOBJREQ_GET_GUIDNEWPOSITIONMAP_OFFSET UNITYSDK_OFFSET(0x724B9F0)
#define PROTO_UPDATEROOMOBJREQ_GET_ISALLWINDOWOPEN_OFFSET UNITYSDK_OFFSET(0x724C370)
#define PROTO_UPDATEROOMOBJREQ_GET_LIGHTINTENSITY_OFFSET UNITYSDK_OFFSET(0x724C6A0)
#define PROTO_UPDATEROOMOBJREQ_GET_LIGHTTEMPERATURE_OFFSET UNITYSDK_OFFSET(0x724C380)
#define PROTO_UPDATEROOMOBJREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x724C610)
#define PROTO_UPDATEROOMOBJREQ_GET_PLACEONTHEGROUNDMAP_OFFSET UNITYSDK_OFFSET(0x724C600)
#define PROTO_UPDATEROOMOBJREQ_GET_REGIONGUID_OFFSET UNITYSDK_OFFSET(0x724C450)
#define PROTO_UPDATEROOMOBJREQ_GET_RETRIEVETOBAGLIST_OFFSET UNITYSDK_OFFSET(0x724C4A0)
#define PROTO_UPDATEROOMOBJREQ_GET_WALLPAPER_OFFSET UNITYSDK_OFFSET(0x724B9E0)
#define PROTO_UPDATEROOMOBJREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x724BC60)
#define PROTO_UPDATEROOMOBJREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x724B8F0)
#define PROTO_UPDATEROOMOBJREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x724ABD0)
#define PROTO_UPDATEROOMOBJREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x724C320)
#define PROTO_UPDATEROOMOBJREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x724BA10)
#define PROTO_UPDATEROOMOBJREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x724B510)
#define PROTO_UPDATEROOMOBJREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x724C660)
#define PROTO_UPDATEROOMOBJREQ_SET_ISALLWINDOWOPEN_OFFSET UNITYSDK_OFFSET(0x724C390)
#define PROTO_UPDATEROOMOBJREQ_SET_LIGHTINTENSITY_OFFSET UNITYSDK_OFFSET(0x724C650)
#define PROTO_UPDATEROOMOBJREQ_SET_LIGHTTEMPERATURE_OFFSET UNITYSDK_OFFSET(0x724BD90)
#define PROTO_UPDATEROOMOBJREQ_SET_REGIONGUID_OFFSET UNITYSDK_OFFSET(0x724C3A0)
#define PROTO_UPDATEROOMOBJREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x724C4B0)
#define PROTO_UPDATEROOMOBJREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x724C460)
#define PROTO_UPDATEROOMOBJREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x724C0C0)
#define PROTO_UPDATEROOMOBJREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x724BFE0)
#define PROTO_UPDATEROOMOBJREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x724B420)

namespace Proto
{
	inline static constexpr unsigned int UpdateRoomObjReq_TypeDefinitionIndex = 36684;

	class UpdateRoomObjReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_wallpaper_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateRoomObjReq_TypeDefinitionIndex)->GetStaticField(0x1D460, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_retrieveToBagList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(UpdateRoomObjReq_TypeDefinitionIndex)->GetStaticField(0x1D468, 2);
		}
		static ::System::Object** StaticGet__map_placeOnTheGroundMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateRoomObjReq_TypeDefinitionIndex)->GetStaticField(0x1D470, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateRoomObjReq_TypeDefinitionIndex)->GetStaticField(0x1D478, 2);
		}
		static ::System::Object** StaticGet__map_guidNewPositionMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateRoomObjReq_TypeDefinitionIndex)->GetStaticField(0x1D480, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* retrieveToBagList_; // 0x20
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::WallPaperState*>* wallpaper_; // 0x28
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::LocationData*>* placeOnTheGroundMap_; // 0x30
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::LocationData*>* guidNewPositionMap_; // 0x38
		::System::UInt32 lightIntensity_; // 0x40
		::System::UInt32 lightTemperature_; // 0x44
		::System::Boolean isAllWindowOpen_; // 0x48
		::System::Byte _padding0[0x7];
		::System::UInt64 regionGuid_; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::UpdateRoomObjReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateRoomObjReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::UpdateRoomObjReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateRoomObjReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::UpdateRoomObjReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateRoomObjReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::WallPaperState*>* get_Wallpaper()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::WallPaperState*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_GET_WALLPAPER_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::LocationData*>* get_GuidNewPositionMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::LocationData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_GET_GUIDNEWPOSITIONMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdateRoomObjReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateRoomObjReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_LightTemperature(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_SET_LIGHTTEMPERATURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::UpdateRoomObjReq* Clone()
		{
			return ((::Proto::UpdateRoomObjReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateRoomObjReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateRoomObjReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateRoomObjReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateRoomObjReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsAllWindowOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_GET_ISALLWINDOWOPEN_OFFSET))(this);
		}

		::System::UInt32 get_LightTemperature()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_GET_LIGHTTEMPERATURE_OFFSET))(this);
		}

		::System::Void set_IsAllWindowOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_SET_ISALLWINDOWOPEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RegionGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_SET_REGIONGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::UpdateRoomObjReq* CreateInstance()
		{
			return ((::Proto::UpdateRoomObjReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_RegionGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_GET_REGIONGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_RetrieveToBagList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_GET_RETRIEVETOBAGLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::LocationData*>* get_PlaceOnTheGroundMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::LocationData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_GET_PLACEONTHEGROUNDMAP_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_LightIntensity(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_SET_LIGHTINTENSITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_LightIntensity()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ_GET_LIGHTINTENSITY_OFFSET))(this);
		}
	};
}
