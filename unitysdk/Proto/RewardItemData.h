#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/RewardItemData_AttachEntityInfoOneofCase.h"
#include "unitysdk/Proto/RewardItemData_CropMarketUpOptOneofCase.h"
#include "unitysdk/Proto/RewardItemData_DetailOneofCase.h"
#include "unitysdk/Proto/RewardItemData_GiftBoxOptOneofCase.h"
#include "unitysdk/Proto/RewardItemData_PlayerPhotoOptOneofCase.h"
#include "unitysdk/Proto/RewardItemData_SizeScaleOptOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemCfg.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CreatureTankInfo; }
namespace Proto { class CropPlantInfo; }
namespace Proto { class DestructibleHandheldInfo; }
namespace Proto { class FoodInfo; }
namespace Proto { class ItemCropMarketUpExtension; }
namespace Proto { class ItemFunctionAreaInfo; }
namespace Proto { class ItemGiftBoxExtension; }
namespace Proto { class ItemPlayerPhotoExtension; }
namespace Proto { class NpcHouseAnchorInfo; }
namespace Proto { class PhotoInfo; }
namespace Proto { class PlantInfo; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_REWARDITEMDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F98FD0)
#define PROTO_REWARDITEMDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F9B310)
#define PROTO_REWARDITEMDATA_CLEARATTACHENTITYINFO_OFFSET UNITYSDK_OFFSET(0x7F9C4E0)
#define PROTO_REWARDITEMDATA_CLEARCROPMARKETUPOPT_OFFSET UNITYSDK_OFFSET(0x7F9D1D0)
#define PROTO_REWARDITEMDATA_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7F99E70)
#define PROTO_REWARDITEMDATA_CLEARGIFTBOXOPT_OFFSET UNITYSDK_OFFSET(0x7F98F40)
#define PROTO_REWARDITEMDATA_CLEARPLAYERPHOTOOPT_OFFSET UNITYSDK_OFFSET(0x7F9C450)
#define PROTO_REWARDITEMDATA_CLEARSIZESCALEOPT_OFFSET UNITYSDK_OFFSET(0x7F9D200)
#define PROTO_REWARDITEMDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F9C080)
#define PROTO_REWARDITEMDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7F99E80)
#define PROTO_REWARDITEMDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F9C470)
#define PROTO_REWARDITEMDATA_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x7F98F60)
#define PROTO_REWARDITEMDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F9BA50)
#define PROTO_REWARDITEMDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F9D1F0)
#define PROTO_REWARDITEMDATA_GET_ATTACHENTITYINFOCASE_OFFSET UNITYSDK_OFFSET(0x7F9C4F0)
#define PROTO_REWARDITEMDATA_GET_BLUEPRINTENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7F99B10)
#define PROTO_REWARDITEMDATA_GET_CFG_OFFSET UNITYSDK_OFFSET(0x7F99DD0)
#define PROTO_REWARDITEMDATA_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x7F9BA40)
#define PROTO_REWARDITEMDATA_GET_CREATURETANK_OFFSET UNITYSDK_OFFSET(0x7F99AD0)
#define PROTO_REWARDITEMDATA_GET_CROPMARKETUPEXTENSION_OFFSET UNITYSDK_OFFSET(0x7F99D70)
#define PROTO_REWARDITEMDATA_GET_CROPMARKETUPOPTCASE_OFFSET UNITYSDK_OFFSET(0x7F9D1C0)
#define PROTO_REWARDITEMDATA_GET_CROPPLANT_OFFSET UNITYSDK_OFFSET(0x7F99990)
#define PROTO_REWARDITEMDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F9B250)
#define PROTO_REWARDITEMDATA_GET_DESTRUCTIBLEHANDHELD_OFFSET UNITYSDK_OFFSET(0x7F99A90)
#define PROTO_REWARDITEMDATA_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x7F9C460)
#define PROTO_REWARDITEMDATA_GET_FOOD_OFFSET UNITYSDK_OFFSET(0x7F999D0)
#define PROTO_REWARDITEMDATA_GET_FUNCTIONAREAINFO_OFFSET UNITYSDK_OFFSET(0x7F99C90)
#define PROTO_REWARDITEMDATA_GET_GIFTBOXEXTENSION_OFFSET UNITYSDK_OFFSET(0x7F99D10)
#define PROTO_REWARDITEMDATA_GET_GIFTBOXOPTCASE_OFFSET UNITYSDK_OFFSET(0x7F9C500)
#define PROTO_REWARDITEMDATA_GET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x7F9D1E0)
#define PROTO_REWARDITEMDATA_GET_NPCHOUSEANCHOR_OFFSET UNITYSDK_OFFSET(0x7F99050)
#define PROTO_REWARDITEMDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F99E20)
#define PROTO_REWARDITEMDATA_GET_PHOTO_OFFSET UNITYSDK_OFFSET(0x7F99A50)
#define PROTO_REWARDITEMDATA_GET_PLANT_OFFSET UNITYSDK_OFFSET(0x7F99A10)
#define PROTO_REWARDITEMDATA_GET_PLAYERPHOTOEXTENSION_OFFSET UNITYSDK_OFFSET(0x7F99CD0)
#define PROTO_REWARDITEMDATA_GET_PLAYERPHOTOOPTCASE_OFFSET UNITYSDK_OFFSET(0x7F9D080)
#define PROTO_REWARDITEMDATA_GET_SIZESCALEOPTCASE_OFFSET UNITYSDK_OFFSET(0x7F990B0)
#define PROTO_REWARDITEMDATA_GET_SIZESCALE_OFFSET UNITYSDK_OFFSET(0x7F99BD0)
#define PROTO_REWARDITEMDATA_GET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x7F990E0)
#define PROTO_REWARDITEMDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F9D090)
#define PROTO_REWARDITEMDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F9A580)
#define PROTO_REWARDITEMDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F99ED0)
#define PROTO_REWARDITEMDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F991A0)
#define PROTO_REWARDITEMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F9C510)
#define PROTO_REWARDITEMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F991F0)
#define PROTO_REWARDITEMDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F9B940)
#define PROTO_REWARDITEMDATA_SET_BLUEPRINTENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7F9B200)
#define PROTO_REWARDITEMDATA_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x7F991E0)
#define PROTO_REWARDITEMDATA_SET_CREATURETANK_OFFSET UNITYSDK_OFFSET(0x7F99E50)
#define PROTO_REWARDITEMDATA_SET_CROPMARKETUPEXTENSION_OFFSET UNITYSDK_OFFSET(0x7F99030)
#define PROTO_REWARDITEMDATA_SET_CROPPLANT_OFFSET UNITYSDK_OFFSET(0x7F990C0)
#define PROTO_REWARDITEMDATA_SET_DESTRUCTIBLEHANDHELD_OFFSET UNITYSDK_OFFSET(0x7F9B1E0)
#define PROTO_REWARDITEMDATA_SET_FOOD_OFFSET UNITYSDK_OFFSET(0x7F9B160)
#define PROTO_REWARDITEMDATA_SET_FUNCTIONAREAINFO_OFFSET UNITYSDK_OFFSET(0x7F99010)
#define PROTO_REWARDITEMDATA_SET_GIFTBOXEXTENSION_OFFSET UNITYSDK_OFFSET(0x7F99090)
#define PROTO_REWARDITEMDATA_SET_ITEMCONFIGID_OFFSET UNITYSDK_OFFSET(0x7F98F50)
#define PROTO_REWARDITEMDATA_SET_NPCHOUSEANCHOR_OFFSET UNITYSDK_OFFSET(0x7F9B1A0)
#define PROTO_REWARDITEMDATA_SET_PHOTO_OFFSET UNITYSDK_OFFSET(0x7F9B1C0)
#define PROTO_REWARDITEMDATA_SET_PLANT_OFFSET UNITYSDK_OFFSET(0x7F9B180)
#define PROTO_REWARDITEMDATA_SET_PLAYERPHOTOEXTENSION_OFFSET UNITYSDK_OFFSET(0x7F9B230)
#define PROTO_REWARDITEMDATA_SET_SIZESCALE_OFFSET UNITYSDK_OFFSET(0x7F98F10)
#define PROTO_REWARDITEMDATA_SET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x7F98F70)
#define PROTO_REWARDITEMDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F98FE0)
#define PROTO_REWARDITEMDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F98FA0)
#define PROTO_REWARDITEMDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F9B970)
#define PROTO_REWARDITEMDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F9C430)
#define PROTO_REWARDITEMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7F99F20)

namespace Proto
{
	inline static constexpr unsigned int RewardItemData_TypeDefinitionIndex = 40067;

	class RewardItemData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RewardItemData_TypeDefinitionIndex)->GetStaticField(0x16C58, 2);
		}
		::System::Object* sizeScaleOpt_; // 0x20
		::System::Object* detail_; // 0x28
		::System::Object* playerPhotoOpt_; // 0x30
		::System::Object* giftBoxOpt_; // 0x38
		::System::Object* cropMarketUpOpt_; // 0x40
		::System::Object* attachEntityInfo_; // 0x48
		::Proto::RewardItemData_SizeScaleOptOneofCase sizeScaleOptCase_; // 0x50
		::System::UInt32 count_; // 0x54
		::Proto::RewardItemData_CropMarketUpOptOneofCase cropMarketUpOptCase_; // 0x58
		::Proto::RewardItemData_DetailOneofCase detailCase_; // 0x5C
		::Proto::RewardItemData_AttachEntityInfoOneofCase attachEntityInfoCase_; // 0x60
		::Proto::RewardItemData_PlayerPhotoOptOneofCase playerPhotoOptCase_; // 0x64
		::System::UInt32 itemConfigId_; // 0x68
		::Proto::RewardItemData_GiftBoxOptOneofCase giftBoxOptCase_; // 0x6C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::RewardItemData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_SizeScale(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_SET_SIZESCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearGiftBoxOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_CLEARGIFTBOXOPT_OFFSET))(this);
		}

		::System::Void set_ItemConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_SET_ITEMCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::Void set_StarLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_SET_STARLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_FunctionAreaInfo(::Proto::ItemFunctionAreaInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemFunctionAreaInfo*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_SET_FUNCTIONAREAINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CropMarketUpExtension(::Proto::ItemCropMarketUpExtension* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemCropMarketUpExtension*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_SET_CROPMARKETUPEXTENSION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcHouseAnchorInfo* get_NpcHouseAnchor()
		{
			return ((::Proto::NpcHouseAnchorInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_NPCHOUSEANCHOR_OFFSET))(this);
		}

		::System::Void set_GiftBoxExtension(::Proto::ItemGiftBoxExtension* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemGiftBoxExtension*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_SET_GIFTBOXEXTENSION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::RewardItemData_SizeScaleOptOneofCase get_SizeScaleOptCase()
		{
			return ((::Proto::RewardItemData_SizeScaleOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_SIZESCALEOPTCASE_OFFSET))(this);
		}

		::System::Void set_CropPlant(::Proto::CropPlantInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropPlantInfo*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_SET_CROPPLANT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_StarLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_STARLEVEL_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RewardItemData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RewardItemData*&))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::miHoYo::HYG::ExcelData::BItemCfg get_cfg()
		{
			return ((::miHoYo::HYG::ExcelData::BItemCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_CFG_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_CreatureTank(::Proto::CreatureTankInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreatureTankInfo*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_SET_CREATURETANK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_CLEARDETAIL_OFFSET))(this);
		}

		::Proto::RewardItemData* Clone()
		{
			return ((::Proto::RewardItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_CLONE_OFFSET))(this);
		}

		::Proto::ItemPlayerPhotoExtension* get_PlayerPhotoExtension()
		{
			return ((::Proto::ItemPlayerPhotoExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_PLAYERPHOTOEXTENSION_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::RewardItemData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ItemFunctionAreaInfo* get_FunctionAreaInfo()
		{
			return ((::Proto::ItemFunctionAreaInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_FUNCTIONAREAINFO_OFFSET))(this);
		}

		::Proto::PlantInfo* get_Plant()
		{
			return ((::Proto::PlantInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_PLANT_OFFSET))(this);
		}

		::Proto::FoodInfo* get_Food()
		{
			return ((::Proto::FoodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_FOOD_OFFSET))(this);
		}

		::System::Void set_DestructibleHandheld(::Proto::DestructibleHandheldInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestructibleHandheldInfo*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_SET_DESTRUCTIBLEHANDHELD_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_COUNT_OFFSET))(this);
		}

		::Proto::CropPlantInfo* get_CropPlant()
		{
			return ((::Proto::CropPlantInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_CROPPLANT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RewardItemData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Food(::Proto::FoodInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodInfo*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_SET_FOOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearPlayerPhotoOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_CLEARPLAYERPHOTOOPT_OFFSET))(this);
		}

		::Proto::DestructibleHandheldInfo* get_DestructibleHandheld()
		{
			return ((::Proto::DestructibleHandheldInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_DESTRUCTIBLEHANDHELD_OFFSET))(this);
		}

		::Proto::RewardItemData_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::RewardItemData_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_DETAILCASE_OFFSET))(this);
		}

		static ::Proto::RewardItemData* CreateInstance()
		{
			return ((::Proto::RewardItemData*(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void ClearAttachEntityInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_CLEARATTACHENTITYINFO_OFFSET))(this);
		}

		::Proto::PhotoInfo* get_Photo()
		{
			return ((::Proto::PhotoInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_PHOTO_OFFSET))(this);
		}

		::System::Void set_NpcHouseAnchor(::Proto::NpcHouseAnchorInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHouseAnchorInfo*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_SET_NPCHOUSEANCHOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_BlueprintEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_BLUEPRINTENTITYGUID_OFFSET))(this);
		}

		::Proto::RewardItemData_AttachEntityInfoOneofCase get_AttachEntityInfoCase()
		{
			return ((::Proto::RewardItemData_AttachEntityInfoOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_ATTACHENTITYINFOCASE_OFFSET))(this);
		}

		::Proto::RewardItemData_GiftBoxOptOneofCase get_GiftBoxOptCase()
		{
			return ((::Proto::RewardItemData_GiftBoxOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_GIFTBOXOPTCASE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ItemGiftBoxExtension* get_GiftBoxExtension()
		{
			return ((::Proto::ItemGiftBoxExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_GIFTBOXEXTENSION_OFFSET))(this);
		}

		::Proto::ItemCropMarketUpExtension* get_CropMarketUpExtension()
		{
			return ((::Proto::ItemCropMarketUpExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_CROPMARKETUPEXTENSION_OFFSET))(this);
		}

		::Proto::RewardItemData_PlayerPhotoOptOneofCase get_PlayerPhotoOptCase()
		{
			return ((::Proto::RewardItemData_PlayerPhotoOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_PLAYERPHOTOOPTCASE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PlayerPhotoExtension(::Proto::ItemPlayerPhotoExtension* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemPlayerPhotoExtension*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_SET_PLAYERPHOTOEXTENSION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CreatureTankInfo* get_CreatureTank()
		{
			return ((::Proto::CreatureTankInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_CREATURETANK_OFFSET))(this);
		}

		::Proto::RewardItemData_CropMarketUpOptOneofCase get_CropMarketUpOptCase()
		{
			return ((::Proto::RewardItemData_CropMarketUpOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_CROPMARKETUPOPTCASE_OFFSET))(this);
		}

		::System::Void ClearCropMarketUpOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_CLEARCROPMARKETUPOPT_OFFSET))(this);
		}

		::System::UInt32 get_ItemConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_ITEMCONFIGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::RewardItemData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::RewardItemData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*&))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_BlueprintEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_SET_BLUEPRINTENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Double get_SizeScale()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_GET_SIZESCALE_OFFSET))(this);
		}

		::System::Void set_Photo(::Proto::PhotoInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoInfo*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_SET_PHOTO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Plant(::Proto::PlantInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantInfo*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_SET_PLANT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearSizeScaleOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMDATA_CLEARSIZESCALEOPT_OFFSET))(this);
		}
	};
}
