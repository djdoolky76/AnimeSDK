#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlantFertilizationStatus.h"
#include "unitysdk/Proto/PlantInsectStatus.h"
#include "unitysdk/Proto/PlantNutritionStatus.h"
#include "unitysdk/Proto/PlantWaterStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlantFruitsInfo; }
namespace System { class String; }

#define PROTO_CROPPLANTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BB0580)
#define PROTO_CROPPLANTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BB06E0)
#define PROTO_CROPPLANTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BB0D30)
#define PROTO_CROPPLANTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6BB1360)
#define PROTO_CROPPLANTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BB10A0)
#define PROTO_CROPPLANTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BB0E90)
#define PROTO_CROPPLANTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BB12B0)
#define PROTO_CROPPLANTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BB05E0)
#define PROTO_CROPPLANTINFO_GET_FERTILIZATIONSTATUS_OFFSET UNITYSDK_OFFSET(0x6BB13D0)
#define PROTO_CROPPLANTINFO_GET_FRIENDOPERATIONMASK_OFFSET UNITYSDK_OFFSET(0x6BB0E80)
#define PROTO_CROPPLANTINFO_GET_FRUITSINFO_OFFSET UNITYSDK_OFFSET(0x6BB13E0)
#define PROTO_CROPPLANTINFO_GET_GROWTHSTAGE_OFFSET UNITYSDK_OFFSET(0x6BB0540)
#define PROTO_CROPPLANTINFO_GET_INSECTSTATUS_OFFSET UNITYSDK_OFFSET(0x6BB1050)
#define PROTO_CROPPLANTINFO_GET_ISTODAYWATEREDBYNPC_OFFSET UNITYSDK_OFFSET(0x6BB1080)
#define PROTO_CROPPLANTINFO_GET_LASTNPCWATERINGID_OFFSET UNITYSDK_OFFSET(0x6BB0BE0)
#define PROTO_CROPPLANTINFO_GET_LASTNPCWATERINGTIME_OFFSET UNITYSDK_OFFSET(0x6BB0590)
#define PROTO_CROPPLANTINFO_GET_NUTRITIONSTATUS_OFFSET UNITYSDK_OFFSET(0x6BB0BD0)
#define PROTO_CROPPLANTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BB0C20)
#define PROTO_CROPPLANTINFO_GET_ROUND_OFFSET UNITYSDK_OFFSET(0x6BB06A0)
#define PROTO_CROPPLANTINFO_GET_SEEDCONFIGID_OFFSET UNITYSDK_OFFSET(0x6BB1070)
#define PROTO_CROPPLANTINFO_GET_WATERSTATUS_OFFSET UNITYSDK_OFFSET(0x6BB1060)
#define PROTO_CROPPLANTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BB1180)
#define PROTO_CROPPLANTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BB0C50)
#define PROTO_CROPPLANTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BB12E0)
#define PROTO_CROPPLANTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BB1130)
#define PROTO_CROPPLANTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BB0270)
#define PROTO_CROPPLANTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BAFAC0)
#define PROTO_CROPPLANTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BB05B0)
#define PROTO_CROPPLANTINFO_SET_FERTILIZATIONSTATUS_OFFSET UNITYSDK_OFFSET(0x6BB12C0)
#define PROTO_CROPPLANTINFO_SET_FRIENDOPERATIONMASK_OFFSET UNITYSDK_OFFSET(0x6BB13F0)
#define PROTO_CROPPLANTINFO_SET_FRUITSINFO_OFFSET UNITYSDK_OFFSET(0x6BB0E70)
#define PROTO_CROPPLANTINFO_SET_GROWTHSTAGE_OFFSET UNITYSDK_OFFSET(0x6BB0C00)
#define PROTO_CROPPLANTINFO_SET_INSECTSTATUS_OFFSET UNITYSDK_OFFSET(0x6BB0530)
#define PROTO_CROPPLANTINFO_SET_ISTODAYWATEREDBYNPC_OFFSET UNITYSDK_OFFSET(0x6BB1090)
#define PROTO_CROPPLANTINFO_SET_LASTNPCWATERINGID_OFFSET UNITYSDK_OFFSET(0x6BB05A0)
#define PROTO_CROPPLANTINFO_SET_LASTNPCWATERINGTIME_OFFSET UNITYSDK_OFFSET(0x6BB0260)
#define PROTO_CROPPLANTINFO_SET_NUTRITIONSTATUS_OFFSET UNITYSDK_OFFSET(0x6BB1350)
#define PROTO_CROPPLANTINFO_SET_ROUND_OFFSET UNITYSDK_OFFSET(0x6BB0C10)
#define PROTO_CROPPLANTINFO_SET_SEEDCONFIGID_OFFSET UNITYSDK_OFFSET(0x6BB12D0)
#define PROTO_CROPPLANTINFO_SET_WATERSTATUS_OFFSET UNITYSDK_OFFSET(0x6BB0BF0)
#define PROTO_CROPPLANTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BB06B0)
#define PROTO_CROPPLANTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BB0550)
#define PROTO_CROPPLANTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BAFA20)
#define PROTO_CROPPLANTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BB0510)
#define PROTO_CROPPLANTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6BB0480)

namespace Proto
{
	inline static constexpr unsigned int CropPlantInfo_TypeDefinitionIndex = 33531;

	class CropPlantInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CropPlantInfo_TypeDefinitionIndex)->GetStaticField(0x19AF8, 2);
		}
		::Proto::PlantFruitsInfo* fruitsInfo_; // 0x20
		::System::UInt32 friendOperationMask_; // 0x28
		::System::UInt32 seedConfigId_; // 0x2C
		::System::UInt32 lastNpcWateringId_; // 0x30
		::System::UInt32 round_; // 0x34
		::System::Boolean isTodayWateredByNpc_; // 0x38
		::System::Byte _padding0[0x3];
		::Proto::PlantWaterStatus waterStatus_; // 0x3C
		::Proto::PlantFertilizationStatus fertilizationStatus_; // 0x40
		::Proto::PlantNutritionStatus nutritionStatus_; // 0x44
		::System::Int64 lastNpcWateringTime_; // 0x48
		::Proto::PlantInsectStatus insectStatus_; // 0x50
		::System::UInt32 growthStage_; // 0x54

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CropPlantInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropPlantInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_LastNpcWateringTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_SET_LASTNPCWATERINGTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_InsectStatus(::Proto::PlantInsectStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantInsectStatus))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_SET_INSECTSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GrowthStage()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_GET_GROWTHSTAGE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int64 get_LastNpcWateringTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_GET_LASTNPCWATERINGTIME_OFFSET))(this);
		}

		::System::Void set_LastNpcWateringId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_SET_LASTNPCWATERINGID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_Round()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_GET_ROUND_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::PlantNutritionStatus get_NutritionStatus()
		{
			return ((::Proto::PlantNutritionStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_GET_NUTRITIONSTATUS_OFFSET))(this);
		}

		::System::UInt32 get_LastNpcWateringId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_GET_LASTNPCWATERINGID_OFFSET))(this);
		}

		::System::Void set_WaterStatus(::Proto::PlantWaterStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantWaterStatus))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_SET_WATERSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_GrowthStage(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_SET_GROWTHSTAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Round(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_SET_ROUND_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::CropPlantInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropPlantInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_FruitsInfo(::Proto::PlantFruitsInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantFruitsInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_SET_FRUITSINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FriendOperationMask()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_GET_FRIENDOPERATIONMASK_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CropPlantInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropPlantInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlantInsectStatus get_InsectStatus()
		{
			return ((::Proto::PlantInsectStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_GET_INSECTSTATUS_OFFSET))(this);
		}

		::Proto::PlantWaterStatus get_WaterStatus()
		{
			return ((::Proto::PlantWaterStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_GET_WATERSTATUS_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SeedConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_GET_SEEDCONFIGID_OFFSET))(this);
		}

		::System::Boolean get_IsTodayWateredByNpc()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_GET_ISTODAYWATEREDBYNPC_OFFSET))(this);
		}

		::System::Void set_IsTodayWateredByNpc(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_SET_ISTODAYWATEREDBYNPC_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CropPlantInfo* CreateInstance()
		{
			return ((::Proto::CropPlantInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::CropPlantInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CropPlantInfo*))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FertilizationStatus(::Proto::PlantFertilizationStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantFertilizationStatus))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_SET_FERTILIZATIONSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SeedConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_SET_SEEDCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::CropPlantInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropPlantInfo*&))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_NutritionStatus(::Proto::PlantNutritionStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantNutritionStatus))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_SET_NUTRITIONSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CropPlantInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CropPlantInfo*&))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::CropPlantInfo* Clone()
		{
			return ((::Proto::CropPlantInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_CLONE_OFFSET))(this);
		}

		::Proto::PlantFertilizationStatus get_FertilizationStatus()
		{
			return ((::Proto::PlantFertilizationStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_GET_FERTILIZATIONSTATUS_OFFSET))(this);
		}

		::Proto::PlantFruitsInfo* get_FruitsInfo()
		{
			return ((::Proto::PlantFruitsInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_GET_FRUITSINFO_OFFSET))(this);
		}

		::System::Void set_FriendOperationMask(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPPLANTINFO_SET_FRIENDOPERATIONMASK_OFFSET))(this, E195662459BB85EA);
		}
	};
}
