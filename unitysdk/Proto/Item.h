#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/Proto/Item_AttachEntityInfoOneofCase.h"
#include "unitysdk/Proto/Item_CreatureTankOptOneofCase.h"
#include "unitysdk/Proto/Item_CropMarketUpOptOneofCase.h"
#include "unitysdk/Proto/Item_ExtensionOneofCase.h"
#include "unitysdk/Proto/Item_GiftBoxOptOneofCase.h"
#include "unitysdk/Proto/Item_NpcSpecialInteractOptOneofCase.h"
#include "unitysdk/Proto/Item_PlayerPhotoOptOneofCase.h"
#include "unitysdk/Proto/Item_SouvenirOptOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDonationCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemCfg.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CreatureTankInfo; }
namespace Proto { class DestructibleHandheldInfo; }
namespace Proto { class FoodExtension; }
namespace Proto { class ItemCreatureTankExtension; }
namespace Proto { class ItemCropMarketUpExtension; }
namespace Proto { class ItemFunctionAreaInfo; }
namespace Proto { class ItemFurnitureDyeingInfo; }
namespace Proto { class ItemGiftBoxExtension; }
namespace Proto { class ItemPlayerPhotoExtension; }
namespace Proto { class NpcHouseAnchorExtension; }
namespace Proto { class NpcSpecialInteractExtension; }
namespace Proto { class PackageExtension; }
namespace Proto { class PhotoInfo; }
namespace Proto { class PlantInfo; }
namespace Proto { class SouvenirExtension; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PROTO_ITEM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72F7B40)
#define PROTO_ITEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72F6980)
#define PROTO_ITEM_CANBESTACKEDBY_OFFSET UNITYSDK_OFFSET(0x72F84C0)
#define PROTO_ITEM_CLEARATTACHENTITYINFO_OFFSET UNITYSDK_OFFSET(0x72F7F10)
#define PROTO_ITEM_CLEARCREATURETANKOPT_OFFSET UNITYSDK_OFFSET(0x72FA350)
#define PROTO_ITEM_CLEARCROPMARKETUPOPT_OFFSET UNITYSDK_OFFSET(0x72F80D0)
#define PROTO_ITEM_CLEAREXTENSION_OFFSET UNITYSDK_OFFSET(0x72F80A0)
#define PROTO_ITEM_CLEARGIFTBOXOPT_OFFSET UNITYSDK_OFFSET(0x72F7C30)
#define PROTO_ITEM_CLEARNPCSPECIALINTERACTOPT_OFFSET UNITYSDK_OFFSET(0x72F8380)
#define PROTO_ITEM_CLEARPLAYERPHOTOOPT_OFFSET UNITYSDK_OFFSET(0x72F6880)
#define PROTO_ITEM_CLEARSOUVENIROPT_OFFSET UNITYSDK_OFFSET(0x72F85D0)
#define PROTO_ITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x72F2D50)
#define PROTO_ITEM_CLONE_OFFSET UNITYSDK_OFFSET(0x72F8640)
#define PROTO_ITEM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72FA3A0)
#define PROTO_ITEM_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x72F8500)
#define PROTO_ITEM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72F23B0)
#define PROTO_ITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x72FA540)
#define PROTO_ITEM_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x72FA520)
#define PROTO_ITEM_GET_ATTACHENTITYINFOCASE_OFFSET UNITYSDK_OFFSET(0x72F8260)
#define PROTO_ITEM_GET_BACKPACKTYPE_OFFSET UNITYSDK_OFFSET(0x72F7FE0)
#define PROTO_ITEM_GET_BLUEPRINTGUID_OFFSET UNITYSDK_OFFSET(0x72F5230)
#define PROTO_ITEM_GET_CFG_OFFSET UNITYSDK_OFFSET(0x72F7B60)
#define PROTO_ITEM_GET_COLORVARIANTID_OFFSET UNITYSDK_OFFSET(0x72F7EF0)
#define PROTO_ITEM_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x72F7D80)
#define PROTO_ITEM_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x72F7EE0)
#define PROTO_ITEM_GET_CREATETIME_OFFSET UNITYSDK_OFFSET(0x72FA530)
#define PROTO_ITEM_GET_CREATURETANKEXTENSION_OFFSET UNITYSDK_OFFSET(0x72F3730)
#define PROTO_ITEM_GET_CREATURETANKOPTCASE_OFFSET UNITYSDK_OFFSET(0x72F7C80)
#define PROTO_ITEM_GET_CREATURETANK_OFFSET UNITYSDK_OFFSET(0x72F34F0)
#define PROTO_ITEM_GET_CROPMARKETUPEXTENSION_OFFSET UNITYSDK_OFFSET(0x72F3810)
#define PROTO_ITEM_GET_CROPMARKETUPOPTCASE_OFFSET UNITYSDK_OFFSET(0x72FA4F0)
#define PROTO_ITEM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72F82B0)
#define PROTO_ITEM_GET_DESTRUCTIBLEHANDHELD_OFFSET UNITYSDK_OFFSET(0x72F3490)
#define PROTO_ITEM_GET_DONATIONCFG_OFFSET UNITYSDK_OFFSET(0x72F38B0)
#define PROTO_ITEM_GET_DURABLE_OFFSET UNITYSDK_OFFSET(0x72F83A0)
#define PROTO_ITEM_GET_ENTITYCFG_OFFSET UNITYSDK_OFFSET(0x72F7CB0)
#define PROTO_ITEM_GET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0x72F84A0)
#define PROTO_ITEM_GET_EXTENSIONCASE_OFFSET UNITYSDK_OFFSET(0x72F7D30)
#define PROTO_ITEM_GET_FOODEXTENSION_OFFSET UNITYSDK_OFFSET(0x72F3310)
#define PROTO_ITEM_GET_FUNCTIONAREAINFO_OFFSET UNITYSDK_OFFSET(0x72F35B0)
#define PROTO_ITEM_GET_GIFTBOXEXTENSION_OFFSET UNITYSDK_OFFSET(0x72F3790)
#define PROTO_ITEM_GET_GIFTBOXOPTCASE_OFFSET UNITYSDK_OFFSET(0x72F3940)
#define PROTO_ITEM_GET_GUID_OFFSET UNITYSDK_OFFSET(0x72F7DA0)
#define PROTO_ITEM_GET_IDCFG_OFFSET UNITYSDK_OFFSET(0x72F83C0)
#define PROTO_ITEM_GET_INROOMID_OFFSET UNITYSDK_OFFSET(0x72F80C0)
#define PROTO_ITEM_GET_ISCOIN_OFFSET UNITYSDK_OFFSET(0x72F7F30)
#define PROTO_ITEM_GET_ISTAKEON_OFFSET UNITYSDK_OFFSET(0x72F8230)
#define PROTO_ITEM_GET_ITEMFURNITUREDYEING_OFFSET UNITYSDK_OFFSET(0x72F3550)
#define PROTO_ITEM_GET_LETTERGUID_OFFSET UNITYSDK_OFFSET(0x72F50B0)
#define PROTO_ITEM_GET_LIMITSLOT_OFFSET UNITYSDK_OFFSET(0x72F7C20)
#define PROTO_ITEM_GET_MAKEGUID_OFFSET UNITYSDK_OFFSET(0x72FA500)
#define PROTO_ITEM_GET_NAMEID_OFFSET UNITYSDK_OFFSET(0x72F8490)
#define PROTO_ITEM_GET_NPCHOUSEANCHOR_OFFSET UNITYSDK_OFFSET(0x72F3370)
#define PROTO_ITEM_GET_NPCSPECIALINTERACTEXTENSION_OFFSET UNITYSDK_OFFSET(0x72F3670)
#define PROTO_ITEM_GET_NPCSPECIALINTERACTOPTCASE_OFFSET UNITYSDK_OFFSET(0x72F7F00)
#define PROTO_ITEM_GET_P1_OFFSET UNITYSDK_OFFSET(0x72F3890)
#define PROTO_ITEM_GET_P2_OFFSET UNITYSDK_OFFSET(0x72F7CA0)
#define PROTO_ITEM_GET_P3_OFFSET UNITYSDK_OFFSET(0x72F7C90)
#define PROTO_ITEM_GET_PACKAGEEXTENSION_OFFSET UNITYSDK_OFFSET(0x72F32B0)
#define PROTO_ITEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72F8270)
#define PROTO_ITEM_GET_PHOTOID_OFFSET UNITYSDK_OFFSET(0x72F52F0)
#define PROTO_ITEM_GET_PHOTO_OFFSET UNITYSDK_OFFSET(0x72F33D0)
#define PROTO_ITEM_GET_PLANT_OFFSET UNITYSDK_OFFSET(0x72F3430)
#define PROTO_ITEM_GET_PLAYERPHOTOEXTENSION_OFFSET UNITYSDK_OFFSET(0x72F36D0)
#define PROTO_ITEM_GET_PLAYERPHOTOOPTCASE_OFFSET UNITYSDK_OFFSET(0x72FA380)
#define PROTO_ITEM_GET_POOLEDINSTANCEIDS_OFFSET UNITYSDK_OFFSET(0x72F7B50)
#define PROTO_ITEM_GET_POS_OFFSET UNITYSDK_OFFSET(0x72FA370)
#define PROTO_ITEM_GET_RECVEDREALGUIDS_OFFSET UNITYSDK_OFFSET(0x72F7B00)
#define PROTO_ITEM_GET_ROTTIME_OFFSET UNITYSDK_OFFSET(0x72F7DB0)
#define PROTO_ITEM_GET_SELLPRICE_OFFSET UNITYSDK_OFFSET(0x72F84E0)
#define PROTO_ITEM_GET_SIZESCALE_OFFSET UNITYSDK_OFFSET(0x72F83B0)
#define PROTO_ITEM_GET_SOURCEID_OFFSET UNITYSDK_OFFSET(0x72F38A0)
#define PROTO_ITEM_GET_SOUVENIREXTENSION_OFFSET UNITYSDK_OFFSET(0x72F3610)
#define PROTO_ITEM_GET_SOUVENIROPTCASE_OFFSET UNITYSDK_OFFSET(0x72F84B0)
#define PROTO_ITEM_GET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x72F85C0)
#define PROTO_ITEM_GET_VCOUNT_OFFSET UNITYSDK_OFFSET(0x72F5170)
#define PROTO_ITEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72F90B0)
#define PROTO_ITEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72F80F0)
#define PROTO_ITEM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72F2360)
#define PROTO_ITEM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72F7D40)
#define PROTO_ITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72F53B0)
#define PROTO_ITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72F3950)
#define PROTO_ITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72FA4C0)
#define PROTO_ITEM_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x72F8620)
#define PROTO_ITEM_SET_BACKPACKTYPE_OFFSET UNITYSDK_OFFSET(0x72F82A0)
#define PROTO_ITEM_SET_BLUEPRINTGUID_OFFSET UNITYSDK_OFFSET(0x72F6800)
#define PROTO_ITEM_SET_COLORVARIANTID_OFFSET UNITYSDK_OFFSET(0x72F7B10)
#define PROTO_ITEM_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x72F8240)
#define PROTO_ITEM_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x72F85B0)
#define PROTO_ITEM_SET_CREATETIME_OFFSET UNITYSDK_OFFSET(0x72FA390)
#define PROTO_ITEM_SET_CREATURETANKEXTENSION_OFFSET UNITYSDK_OFFSET(0x72F3770)
#define PROTO_ITEM_SET_CREATURETANK_OFFSET UNITYSDK_OFFSET(0x72F3530)
#define PROTO_ITEM_SET_CROPMARKETUPEXTENSION_OFFSET UNITYSDK_OFFSET(0x72F3870)
#define PROTO_ITEM_SET_DESTRUCTIBLEHANDHELD_OFFSET UNITYSDK_OFFSET(0x72F34D0)
#define PROTO_ITEM_SET_DURABLE_OFFSET UNITYSDK_OFFSET(0x72F7B30)
#define PROTO_ITEM_SET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0x72F84F0)
#define PROTO_ITEM_SET_FOODEXTENSION_OFFSET UNITYSDK_OFFSET(0x72F3350)
#define PROTO_ITEM_SET_FUNCTIONAREAINFO_OFFSET UNITYSDK_OFFSET(0x72F35F0)
#define PROTO_ITEM_SET_GIFTBOXEXTENSION_OFFSET UNITYSDK_OFFSET(0x72F37F0)
#define PROTO_ITEM_SET_GUID_OFFSET UNITYSDK_OFFSET(0x72F7B20)
#define PROTO_ITEM_SET_INROOMID_OFFSET UNITYSDK_OFFSET(0x72F8370)
#define PROTO_ITEM_SET_ISTAKEON_OFFSET UNITYSDK_OFFSET(0x72F7C00)
#define PROTO_ITEM_SET_ITEMFURNITUREDYEING_OFFSET UNITYSDK_OFFSET(0x72F3590)
#define PROTO_ITEM_SET_LETTERGUID_OFFSET UNITYSDK_OFFSET(0x72F6780)
#define PROTO_ITEM_SET_LIMITSLOT_OFFSET UNITYSDK_OFFSET(0x72F7C10)
#define PROTO_ITEM_SET_MAKEGUID_OFFSET UNITYSDK_OFFSET(0x72F8220)
#define PROTO_ITEM_SET_NAMEID_OFFSET UNITYSDK_OFFSET(0x72F6730)
#define PROTO_ITEM_SET_NPCHOUSEANCHOR_OFFSET UNITYSDK_OFFSET(0x72F33B0)
#define PROTO_ITEM_SET_NPCSPECIALINTERACTEXTENSION_OFFSET UNITYSDK_OFFSET(0x72F36B0)
#define PROTO_ITEM_SET_P1_OFFSET UNITYSDK_OFFSET(0x72F8480)
#define PROTO_ITEM_SET_P2_OFFSET UNITYSDK_OFFSET(0x72FA510)
#define PROTO_ITEM_SET_P3_OFFSET UNITYSDK_OFFSET(0x72F6970)
#define PROTO_ITEM_SET_PACKAGEEXTENSION_OFFSET UNITYSDK_OFFSET(0x72F32F0)
#define PROTO_ITEM_SET_PHOTOID_OFFSET UNITYSDK_OFFSET(0x72F6840)
#define PROTO_ITEM_SET_PHOTO_OFFSET UNITYSDK_OFFSET(0x72F3410)
#define PROTO_ITEM_SET_PLANT_OFFSET UNITYSDK_OFFSET(0x72F3470)
#define PROTO_ITEM_SET_PLAYERPHOTOEXTENSION_OFFSET UNITYSDK_OFFSET(0x72F3710)
#define PROTO_ITEM_SET_POS_OFFSET UNITYSDK_OFFSET(0x72F8090)
#define PROTO_ITEM_SET_SELLPRICE_OFFSET UNITYSDK_OFFSET(0x72F8630)
#define PROTO_ITEM_SET_SIZESCALE_OFFSET UNITYSDK_OFFSET(0x72FA340)
#define PROTO_ITEM_SET_SOURCEID_OFFSET UNITYSDK_OFFSET(0x72F7D90)
#define PROTO_ITEM_SET_SOUVENIREXTENSION_OFFSET UNITYSDK_OFFSET(0x72F3650)
#define PROTO_ITEM_SET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x72F8250)
#define PROTO_ITEM_SET_VCOUNT_OFFSET UNITYSDK_OFFSET(0x72F67C0)
#define PROTO_ITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72F85F0)
#define PROTO_ITEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x72F7C50)
#define PROTO_ITEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x72F68A0)
#define PROTO_ITEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72F8690)
#define PROTO_ITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x72F7E20)

namespace Proto
{
	inline static constexpr unsigned int Item_TypeDefinitionIndex = 37039;

	class Item : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Item_TypeDefinitionIndex)->GetStaticField(0x115B0, 2);
		}
		::miHoYo::HYG::ExcelData::BDonationCfg _donationCfg; // 0x20
		::System::Object* giftBoxOpt_; // 0x30
		::System::Object* extension_; // 0x38
		::System::Object* souvenirOpt_; // 0x40
		::miHoYo::HYG::ExcelData::BEntityCfg _entityCfg; // 0x48
		::System::Object* attachEntityInfo_; // 0x60
		::System::Collections::Generic::List_1<::System::UInt64>* _pooledInstanceIds; // 0x68
		::System::String* nameID_; // 0x70
		::System::Object* creatureTankOpt_; // 0x78
		::System::Collections::Generic::List_1<::System::UInt64>* _recvedRealGuids; // 0x80
		::System::Object* cropMarketUpOpt_; // 0x88
		::miHoYo::HYG::ExcelData::BIdCfg _idCfg; // 0x90
		::System::Object* npcSpecialInteractOpt_; // 0xB0
		::System::Object* playerPhotoOpt_; // 0xB8
		::miHoYo::HYG::ExcelData::BItemCfg _cfg; // 0xC0
		::System::Int64 createTime_; // 0xD0
		::System::UInt32 colorVariantId_; // 0xD8
		::Proto::BackPackType _backPackType; // 0xDC
		::System::UInt32 conFigID_; // 0xE0
		::System::Boolean isProtectedItem; // 0xE4
		::System::Boolean isSendRot; // 0xE5
		::System::Boolean isShowProtectedTag; // 0xE6
		::System::Byte _padding0[0x1];
		::System::UInt32 sellPrice_; // 0xE8
		::System::Int32 state; // 0xEC
		::System::UInt32 limitSlot_; // 0xF0
		::System::Int32 fakeCount; // 0xF4
		::Proto::Item_GiftBoxOptOneofCase giftBoxOptCase_; // 0xF8
		::System::Int32 pos_; // 0xFC
		::Proto::Item_CropMarketUpOptOneofCase cropMarketUpOptCase_; // 0x100
		::Proto::Item_ExtensionOneofCase extensionCase_; // 0x104
		::System::UInt32 p3_; // 0x108
		::System::UInt32 p1_; // 0x10C
		::System::UInt32 activityId_; // 0x110
		::System::UInt32 trendValue; // 0x114
		::System::UInt32 sourceId_; // 0x118
		::System::Byte _padding1[0x4];
		::System::UInt64 ownerId; // 0x120
		::Proto::Item_SouvenirOptOneofCase souvenirOptCase_; // 0x128
		::System::UInt32 count_; // 0x12C
		::System::UInt32 durable_; // 0x130
		::Proto::Item_AttachEntityInfoOneofCase attachEntityInfoCase_; // 0x134
		::System::UInt32 starLevel_; // 0x138
		::Proto::Item_NpcSpecialInteractOptOneofCase npcSpecialInteractOptCase_; // 0x13C
		::System::UInt64 _nextLocalInstanceId; // 0x140
		::System::UInt64 gUID_; // 0x148
		::System::UInt64 makeGUID_; // 0x150
		::System::Boolean isTakeOn_; // 0x158
		::System::Boolean isLock; // 0x159
		::System::Byte _padding2[0x2];
		::Proto::Item_PlayerPhotoOptOneofCase playerPhotoOptCase_; // 0x15C
		::System::UInt32 p2_; // 0x160
		::System::UInt32 expireTime_; // 0x164
		::System::Double sizeScale_; // 0x168
		::System::UInt32 inRoomID_; // 0x170
		::Proto::Item_CreatureTankOptOneofCase creatureTankOptCase_; // 0x174

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEM__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::Item* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + PROTO_ITEM__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::Item*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*&))((::PBYTE)hIl2Cpp + PROTO_ITEM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::Item* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + PROTO_ITEM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ItemCropMarketUpExtension* get_CropMarketUpExtension()
		{
			return ((::Proto::ItemCropMarketUpExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_CROPMARKETUPEXTENSION_OFFSET))(this);
		}

		::System::UInt32 get_P1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_P1_OFFSET))(this);
		}

		::System::Void set_PackageExtension(::Proto::PackageExtension* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PackageExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_PACKAGEEXTENSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcSpecialInteractExtension(::Proto::NpcSpecialInteractExtension* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_NPCSPECIALINTERACTEXTENSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SourceId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_SOURCEID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDonationCfg get_DonationCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BDonationCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_DONATIONCFG_OFFSET))(this);
		}

		::System::Void set_NpcHouseAnchor(::Proto::NpcHouseAnchorExtension* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHouseAnchorExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_NPCHOUSEANCHOR_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::Item_GiftBoxOptOneofCase get_GiftBoxOptCase()
		{
			return ((::Proto::Item_GiftBoxOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_GIFTBOXOPTCASE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PlayerPhotoExtension(::Proto::ItemPlayerPhotoExtension* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemPlayerPhotoExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_PLAYERPHOTOEXTENSION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ItemPlayerPhotoExtension* get_PlayerPhotoExtension()
		{
			return ((::Proto::ItemPlayerPhotoExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_PLAYERPHOTOEXTENSION_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void ClearPlayerPhotoOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_CLEARPLAYERPHOTOOPT_OFFSET))(this);
		}

		::System::Void set_CreatureTank(::Proto::CreatureTankInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreatureTankInfo*))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_CREATURETANK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_P3(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_P3_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BlueprintGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_BLUEPRINTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* get_RecvedRealGuids()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_RECVEDREALGUIDS_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ColorVariantId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_COLORVARIANTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Durable(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_DURABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NameID(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_NAMEID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::DestructibleHandheldInfo* get_DestructibleHandheld()
		{
			return ((::Proto::DestructibleHandheldInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_DESTRUCTIBLEHANDHELD_OFFSET))(this);
		}

		::System::Void set_GiftBoxExtension(::Proto::ItemGiftBoxExtension* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemGiftBoxExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_GIFTBOXEXTENSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* get_PooledInstanceIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_POOLEDINSTANCEIDS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BItemCfg get_cfg()
		{
			return ((::miHoYo::HYG::ExcelData::BItemCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_CFG_OFFSET))(this);
		}

		::System::Void set_IsTakeOn(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_ISTAKEON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LimitSlot(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_LIMITSLOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FunctionAreaInfo(::Proto::ItemFunctionAreaInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemFunctionAreaInfo*))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_FUNCTIONAREAINFO_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ItemFunctionAreaInfo* get_FunctionAreaInfo()
		{
			return ((::Proto::ItemFunctionAreaInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_FUNCTIONAREAINFO_OFFSET))(this);
		}

		::System::UInt32 get_LimitSlot()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_LIMITSLOT_OFFSET))(this);
		}

		::Proto::SouvenirExtension* get_SouvenirExtension()
		{
			return ((::Proto::SouvenirExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_SOUVENIREXTENSION_OFFSET))(this);
		}

		::System::Void ClearGiftBoxOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_CLEARGIFTBOXOPT_OFFSET))(this);
		}

		::Proto::ItemGiftBoxExtension* get_GiftBoxExtension()
		{
			return ((::Proto::ItemGiftBoxExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_GIFTBOXEXTENSION_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::Item_CreatureTankOptOneofCase get_CreatureTankOptCase()
		{
			return ((::Proto::Item_CreatureTankOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_CREATURETANKOPTCASE_OFFSET))(this);
		}

		::System::UInt32 get_P3()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_P3_OFFSET))(this);
		}

		::System::UInt32 get_P2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_P2_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntityCfg get_entityCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_ENTITYCFG_OFFSET))(this);
		}

		::System::Void set_CropMarketUpExtension(::Proto::ItemCropMarketUpExtension* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemCropMarketUpExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_CROPMARKETUPEXTENSION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::Item_ExtensionOneofCase get_ExtensionCase()
		{
			return ((::Proto::Item_ExtensionOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_EXTENSIONCASE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::Item*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Item*&))((::PBYTE)hIl2Cpp + PROTO_ITEM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ConFigID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void set_SourceId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_SOURCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DestructibleHandheld(::Proto::DestructibleHandheldInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestructibleHandheldInfo*))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_DESTRUCTIBLEHANDHELD_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_GUID_OFFSET))(this);
		}

		::System::Int32 get_RotTime()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_ROTTIME_OFFSET))(this);
		}

		::Proto::ItemFurnitureDyeingInfo* get_ItemFurnitureDyeing()
		{
			return ((::Proto::ItemFurnitureDyeingInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_ITEMFURNITUREDYEING_OFFSET))(this);
		}

		::System::Void set_FoodExtension(::Proto::FoodExtension* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_FOODEXTENSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_COUNT_OFFSET))(this);
		}

		::System::UInt32 get_ColorVariantId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_COLORVARIANTID_OFFSET))(this);
		}

		::Proto::Item_NpcSpecialInteractOptOneofCase get_NpcSpecialInteractOptCase()
		{
			return ((::Proto::Item_NpcSpecialInteractOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_NPCSPECIALINTERACTOPTCASE_OFFSET))(this);
		}

		::System::Void ClearAttachEntityInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_CLEARATTACHENTITYINFO_OFFSET))(this);
		}

		::System::Boolean get_IsCoin()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_ISCOIN_OFFSET))(this);
		}

		::Proto::FoodExtension* get_FoodExtension()
		{
			return ((::Proto::FoodExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_FOODEXTENSION_OFFSET))(this);
		}

		::System::UInt64 get_BlueprintGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_BLUEPRINTGUID_OFFSET))(this);
		}

		::System::Void set_Pos(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_POS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearExtension()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_CLEAREXTENSION_OFFSET))(this);
		}

		::System::Int64 get_VCount()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_VCOUNT_OFFSET))(this);
		}

		::Proto::PlantInfo* get_Plant()
		{
			return ((::Proto::PlantInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_PLANT_OFFSET))(this);
		}

		::System::UInt32 get_InRoomID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_INROOMID_OFFSET))(this);
		}

		::System::Void set_SouvenirExtension(::Proto::SouvenirExtension* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SouvenirExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_SOUVENIREXTENSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearCropMarketUpOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_CLEARCROPMARKETUPOPT_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PhotoInfo* get_Photo()
		{
			return ((::Proto::PhotoInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_PHOTO_OFFSET))(this);
		}

		::System::Void set_MakeGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_MAKEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsTakeOn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_ISTAKEON_OFFSET))(this);
		}

		::System::Void set_VCount(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_VCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConFigID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StarLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_STARLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::Item_AttachEntityInfoOneofCase get_AttachEntityInfoCase()
		{
			return ((::Proto::Item_AttachEntityInfoOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_ATTACHENTITYINFOCASE_OFFSET))(this);
		}

		::Proto::NpcSpecialInteractExtension* get_NpcSpecialInteractExtension()
		{
			return ((::Proto::NpcSpecialInteractExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_NPCSPECIALINTERACTEXTENSION_OFFSET))(this);
		}

		::Proto::PackageExtension* get_PackageExtension()
		{
			return ((::Proto::PackageExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_PACKAGEEXTENSION_OFFSET))(this);
		}

		::Proto::NpcHouseAnchorExtension* get_NpcHouseAnchor()
		{
			return ((::Proto::NpcHouseAnchorExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_NPCHOUSEANCHOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_PARSER_OFFSET))();
		}

		::System::Void set_BackPackType(::Proto::BackPackType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BackPackType))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_BACKPACKTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_InRoomID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_INROOMID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CreatureTankInfo* get_CreatureTank()
		{
			return ((::Proto::CreatureTankInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_CREATURETANK_OFFSET))(this);
		}

		::System::Void ClearNpcSpecialInteractOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_CLEARNPCSPECIALINTERACTOPT_OFFSET))(this);
		}

		::System::UInt32 get_Durable()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_DURABLE_OFFSET))(this);
		}

		::System::Double get_SizeScale()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_SIZESCALE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BIdCfg get_idCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_IDCFG_OFFSET))(this);
		}

		::System::Void set_LetterGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_LETTERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_P1(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_P1_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_NameID()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_NAMEID_OFFSET))(this);
		}

		::System::UInt64 get_LetterGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_LETTERGUID_OFFSET))(this);
		}

		::System::Void set_Photo(::Proto::PhotoInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoInfo*))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_PHOTO_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ExpireTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_EXPIRETIME_OFFSET))(this);
		}

		::Proto::Item_SouvenirOptOneofCase get_SouvenirOptCase()
		{
			return ((::Proto::Item_SouvenirOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_SOUVENIROPTCASE_OFFSET))(this);
		}

		::System::Boolean CanBeStackedBy(::System::UInt32 A798D77589A1327C, ::System::UInt64 A6EE068F74B2EF86)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ITEM_CANBESTACKEDBY_OFFSET))(this, A798D77589A1327C, A6EE068F74B2EF86);
		}

		::System::Void set_CreatureTankExtension(::Proto::ItemCreatureTankExtension* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemCreatureTankExtension*))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_CREATURETANKEXTENSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SellPrice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_SELLPRICE_OFFSET))(this);
		}

		::System::Void set_ExpireTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_EXPIRETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_StarLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_STARLEVEL_OFFSET))(this);
		}

		::System::Void ClearSouvenirOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_CLEARSOUVENIROPT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SellPrice(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_SELLPRICE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::Item* Clone()
		{
			return ((::Proto::Item*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_CLONE_OFFSET))(this);
		}

		::System::Void set_ItemFurnitureDyeing(::Proto::ItemFurnitureDyeingInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemFurnitureDyeingInfo*))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_ITEMFURNITUREDYEING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::Item* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + PROTO_ITEM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ItemCreatureTankExtension* get_CreatureTankExtension()
		{
			return ((::Proto::ItemCreatureTankExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_CREATURETANKEXTENSION_OFFSET))(this);
		}

		::System::Int64 get_PhotoId()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_PHOTOID_OFFSET))(this);
		}

		::System::Void set_SizeScale(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_SIZESCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearCreatureTankOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_CLEARCREATURETANKOPT_OFFSET))(this);
		}

		::System::Int32 get_Pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_POS_OFFSET))(this);
		}

		::Proto::Item_PlayerPhotoOptOneofCase get_PlayerPhotoOptCase()
		{
			return ((::Proto::Item_PlayerPhotoOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_PLAYERPHOTOOPTCASE_OFFSET))(this);
		}

		::System::Void set_CreateTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_CREATETIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::Item* CreateInstance()
		{
			return ((::Proto::Item*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Plant(::Proto::PlantInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlantInfo*))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_PLANT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::Item_CropMarketUpOptOneofCase get_CropMarketUpOptCase()
		{
			return ((::Proto::Item_CropMarketUpOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_CROPMARKETUPOPTCASE_OFFSET))(this);
		}

		::System::Void set_PhotoId(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_PHOTOID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_MakeGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_MAKEGUID_OFFSET))(this);
		}

		::System::Void set_P2(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEM_SET_P2_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Int64 get_CreateTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_CREATETIME_OFFSET))(this);
		}

		::Proto::BackPackType get_BackPackType()
		{
			return ((::Proto::BackPackType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEM_GET_BACKPACKTYPE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::Item* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + PROTO_ITEM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
