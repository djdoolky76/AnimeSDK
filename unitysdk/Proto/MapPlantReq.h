#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MapPlantReq_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntitySize; }
namespace Proto { class MapPlantHouseDetail; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_MAPPLANTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6988E80)
#define PROTO_MAPPLANTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6988FA0)
#define PROTO_MAPPLANTREQ_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x6988E90)
#define PROTO_MAPPLANTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6989A40)
#define PROTO_MAPPLANTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x698A700)
#define PROTO_MAPPLANTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x698A5F0)
#define PROTO_MAPPLANTREQ_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x6989BC0)
#define PROTO_MAPPLANTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69896B0)
#define PROTO_MAPPLANTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6989BD0)
#define PROTO_MAPPLANTREQ_GET_CUSTOMENTITYSIZE_OFFSET UNITYSDK_OFFSET(0x6988D60)
#define PROTO_MAPPLANTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69898D0)
#define PROTO_MAPPLANTREQ_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x698A6E0)
#define PROTO_MAPPLANTREQ_GET_DIR_OFFSET UNITYSDK_OFFSET(0x6988F90)
#define PROTO_MAPPLANTREQ_GET_ENTITYTYPE_OFFSET UNITYSDK_OFFSET(0x6988E00)
#define PROTO_MAPPLANTREQ_GET_HOUSEDETAIL_OFFSET UNITYSDK_OFFSET(0x6988DA0)
#define PROTO_MAPPLANTREQ_GET_IDCFG_OFFSET UNITYSDK_OFFSET(0x6988280)
#define PROTO_MAPPLANTREQ_GET_ITEMCONFID_OFFSET UNITYSDK_OFFSET(0x6989890)
#define PROTO_MAPPLANTREQ_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x6988430)
#define PROTO_MAPPLANTREQ_GET_PARENTMAKEID_OFFSET UNITYSDK_OFFSET(0x6989870)
#define PROTO_MAPPLANTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69899F0)
#define PROTO_MAPPLANTREQ_GET_PLANEENTITYGUID_OFFSET UNITYSDK_OFFSET(0x698A790)
#define PROTO_MAPPLANTREQ_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0x6989DB0)
#define PROTO_MAPPLANTREQ_GET_PLAYGUID_OFFSET UNITYSDK_OFFSET(0x6988EA0)
#define PROTO_MAPPLANTREQ_GET_X_OFFSET UNITYSDK_OFFSET(0x6988E40)
#define PROTO_MAPPLANTREQ_GET_Y_OFFSET UNITYSDK_OFFSET(0x69882F0)
#define PROTO_MAPPLANTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6989DC0)
#define PROTO_MAPPLANTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6988300)
#define PROTO_MAPPLANTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6989640)
#define PROTO_MAPPLANTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6988200)
#define PROTO_MAPPLANTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x698A1D0)
#define PROTO_MAPPLANTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6988440)
#define PROTO_MAPPLANTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x698A6A0)
#define PROTO_MAPPLANTREQ_SET_CUSTOMENTITYSIZE_OFFSET UNITYSDK_OFFSET(0x6988250)
#define PROTO_MAPPLANTREQ_SET_DIR_OFFSET UNITYSDK_OFFSET(0x6988270)
#define PROTO_MAPPLANTREQ_SET_ENTITYTYPE_OFFSET UNITYSDK_OFFSET(0x6989A30)
#define PROTO_MAPPLANTREQ_SET_HOUSEDETAIL_OFFSET UNITYSDK_OFFSET(0x6988E10)
#define PROTO_MAPPLANTREQ_SET_ITEMCONFID_OFFSET UNITYSDK_OFFSET(0x698A6F0)
#define PROTO_MAPPLANTREQ_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x6988EB0)
#define PROTO_MAPPLANTREQ_SET_PARENTMAKEID_OFFSET UNITYSDK_OFFSET(0x698A1C0)
#define PROTO_MAPPLANTREQ_SET_PLANEENTITYGUID_OFFSET UNITYSDK_OFFSET(0x69882E0)
#define PROTO_MAPPLANTREQ_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0x69898A0)
#define PROTO_MAPPLANTREQ_SET_PLAYGUID_OFFSET UNITYSDK_OFFSET(0x6989880)
#define PROTO_MAPPLANTREQ_SET_X_OFFSET UNITYSDK_OFFSET(0x69882D0)
#define PROTO_MAPPLANTREQ_SET_Y_OFFSET UNITYSDK_OFFSET(0x6988E30)
#define PROTO_MAPPLANTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69881D0)
#define PROTO_MAPPLANTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6988E50)
#define PROTO_MAPPLANTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6988EC0)
#define PROTO_MAPPLANTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6989BE0)
#define PROTO_MAPPLANTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x69898B0)

namespace Proto
{
	inline static constexpr unsigned int MapPlantReq_TypeDefinitionIndex = 32473;

	class MapPlantReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MapPlantReq_TypeDefinitionIndex)->GetStaticField(0x185E8, 2);
		}
		::System::Object* detail_; // 0x20
		::System::Int32 y_; // 0x28
		::System::UInt32 entityType_; // 0x2C
		::System::UInt64 playGUID_; // 0x30
		::System::UInt64 planeEntityGuid_; // 0x38
		::System::UInt32 planeId_; // 0x40
		::System::UInt32 itemConfID_; // 0x44
		::System::UInt32 dir_; // 0x48
		::System::Int32 x_; // 0x4C
		::Proto::MapPlantReq_DetailOneofCase detailCase_; // 0x50
		::System::Byte _padding0[0x4];
		::System::UInt64 parentMakeid_; // 0x58
		::System::UInt64 itemGUID_; // 0x60

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MapPlantReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantReq*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MapPlantReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MapPlantReq*&))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_CustomEntitySize(::Proto::EntitySize* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySize*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_SET_CUSTOMENTITYSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Dir(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_SET_DIR_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::ExcelData::BIdCfg get_idCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_GET_IDCFG_OFFSET))(this);
		}

		::System::Void set_X(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlaneEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_SET_PLANEENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Y()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_GET_Y_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_ItemGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_EntityType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_GET_ENTITYTYPE_OFFSET))(this);
		}

		::System::Void set_HouseDetail(::Proto::MapPlantHouseDetail* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantHouseDetail*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_SET_HOUSEDETAIL_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::EntitySize* get_CustomEntitySize()
		{
			return ((::Proto::EntitySize*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_GET_CUSTOMENTITYSIZE_OFFSET))(this);
		}

		::System::Void set_Y(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_SET_Y_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_X()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_GET_X_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_CLEARDETAIL_OFFSET))(this);
		}

		::System::UInt64 get_PlayGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_GET_PLAYGUID_OFFSET))(this);
		}

		::System::Void set_ItemGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Dir()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_GET_DIR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MapPlantReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantReq*&))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_ParentMakeid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_GET_PARENTMAKEID_OFFSET))(this);
		}

		::System::Void set_PlayGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_SET_PLAYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ItemConfID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_GET_ITEMCONFID_OFFSET))(this);
		}

		::System::Void set_PlaneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_SET_PLANEID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::MapPlantHouseDetail* get_HouseDetail()
		{
			return ((::Proto::MapPlantHouseDetail*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_GET_HOUSEDETAIL_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_EntityType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_SET_ENTITYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::MapPlantReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantReq*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MapPlantReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MapPlantReq*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_PlaneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_GET_PLANEID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::MapPlantReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantReq*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ParentMakeid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_SET_PARENTMAKEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::MapPlantReq* CreateInstance()
		{
			return ((::Proto::MapPlantReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::MapPlantReq_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::MapPlantReq_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void set_ItemConfID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_SET_ITEMCONFID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::MapPlantReq* Clone()
		{
			return ((::Proto::MapPlantReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_PlaneEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ_GET_PLANEENTITYGUID_OFFSET))(this);
		}
	};
}
