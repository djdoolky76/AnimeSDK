#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ENTITYROOMREGIONINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8220A10)
#define PROTO_ENTITYROOMREGIONINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8220650)
#define PROTO_ENTITYROOMREGIONINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x82219F0)
#define PROTO_ENTITYROOMREGIONINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x82218D0)
#define PROTO_ENTITYROOMREGIONINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8221B10)
#define PROTO_ENTITYROOMREGIONINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8220CC0)
#define PROTO_ENTITYROOMREGIONINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x8220F20)
#define PROTO_ENTITYROOMREGIONINFO_GET_CELLHEIGHT_OFFSET UNITYSDK_OFFSET(0x8221C00)
#define PROTO_ENTITYROOMREGIONINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8220DA0)
#define PROTO_ENTITYROOMREGIONINFO_GET_INTENSITYLERP_OFFSET UNITYSDK_OFFSET(0x8221C40)
#define PROTO_ENTITYROOMREGIONINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x8220F00)
#define PROTO_ENTITYROOMREGIONINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8221C10)
#define PROTO_ENTITYROOMREGIONINFO_GET_REGIONID_OFFSET UNITYSDK_OFFSET(0x8221890)
#define PROTO_ENTITYROOMREGIONINFO_GET_REGIONTYPE_OFFSET UNITYSDK_OFFSET(0x8220A20)
#define PROTO_ENTITYROOMREGIONINFO_GET_SPATIALTYPE_OFFSET UNITYSDK_OFFSET(0x8221880)
#define PROTO_ENTITYROOMREGIONINFO_GET_TAGINDEX_OFFSET UNITYSDK_OFFSET(0x8220B70)
#define PROTO_ENTITYROOMREGIONINFO_GET_TEMPERATURELERP_OFFSET UNITYSDK_OFFSET(0x8220EF0)
#define PROTO_ENTITYROOMREGIONINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8221AA0)
#define PROTO_ENTITYROOMREGIONINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8220A40)
#define PROTO_ENTITYROOMREGIONINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8220B80)
#define PROTO_ENTITYROOMREGIONINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8221BB0)
#define PROTO_ENTITYROOMREGIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8221680)
#define PROTO_ENTITYROOMREGIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8221030)
#define PROTO_ENTITYROOMREGIONINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82218A0)
#define PROTO_ENTITYROOMREGIONINFO_SET_CELLHEIGHT_OFFSET UNITYSDK_OFFSET(0x8220F10)
#define PROTO_ENTITYROOMREGIONINFO_SET_INTENSITYLERP_OFFSET UNITYSDK_OFFSET(0x8221A90)
#define PROTO_ENTITYROOMREGIONINFO_SET_NAME_OFFSET UNITYSDK_OFFSET(0x82217F0)
#define PROTO_ENTITYROOMREGIONINFO_SET_REGIONID_OFFSET UNITYSDK_OFFSET(0x8221C50)
#define PROTO_ENTITYROOMREGIONINFO_SET_REGIONTYPE_OFFSET UNITYSDK_OFFSET(0x8221C60)
#define PROTO_ENTITYROOMREGIONINFO_SET_SPATIALTYPE_OFFSET UNITYSDK_OFFSET(0x8220A30)
#define PROTO_ENTITYROOMREGIONINFO_SET_TAGINDEX_OFFSET UNITYSDK_OFFSET(0x8220F50)
#define PROTO_ENTITYROOMREGIONINFO_SET_TEMPERATURELERP_OFFSET UNITYSDK_OFFSET(0x8221870)
#define PROTO_ENTITYROOMREGIONINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8221840)
#define PROTO_ENTITYROOMREGIONINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x8220EC0)
#define PROTO_ENTITYROOMREGIONINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x8220F60)
#define PROTO_ENTITYROOMREGIONINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8221970)
#define PROTO_ENTITYROOMREGIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8220F30)

namespace Proto
{
	inline static constexpr unsigned int EntityRoomRegionInfo_TypeDefinitionIndex = 28341;

	class EntityRoomRegionInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityRoomRegionInfo_TypeDefinitionIndex)->GetStaticField(0x1A258, 2);
		}
		::System::String* name_; // 0x20
		::System::UInt64 regionId_; // 0x28
		::System::UInt32 cellHeight_; // 0x30
		::System::UInt32 tagIndex_; // 0x34
		::System::UInt32 intensityLerp_; // 0x38
		::System::UInt32 temperatureLerp_; // 0x3C
		::System::UInt32 regionType_; // 0x40
		::System::UInt32 spatialType_; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::EntityRoomRegionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityRoomRegionInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_RegionType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_GET_REGIONTYPE_OFFSET))(this);
		}

		::System::Void set_SpatialType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_SET_SPATIALTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_TagIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_GET_TAGINDEX_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EntityRoomRegionInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityRoomRegionInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_TemperatureLerp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_GET_TEMPERATURELERP_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_GET_NAME_OFFSET))(this);
		}

		::System::Void set_CellHeight(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_SET_CELLHEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::EntityRoomRegionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityRoomRegionInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TagIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_SET_TAGINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_TemperatureLerp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_SET_TEMPERATURELERP_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SpatialType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_GET_SPATIALTYPE_OFFSET))(this);
		}

		::System::UInt64 get_RegionId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_GET_REGIONID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::EntityRoomRegionInfo* Clone()
		{
			return ((::Proto::EntityRoomRegionInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EntityRoomRegionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityRoomRegionInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IntensityLerp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_SET_INTENSITYLERP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::EntityRoomRegionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityRoomRegionInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::EntityRoomRegionInfo* CreateInstance()
		{
			return ((::Proto::EntityRoomRegionInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_CellHeight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_GET_CELLHEIGHT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_IntensityLerp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_GET_INTENSITYLERP_OFFSET))(this);
		}

		::System::Void set_RegionId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_SET_REGIONID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityRoomRegionInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityRoomRegionInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RegionType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYROOMREGIONINFO_SET_REGIONTYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
