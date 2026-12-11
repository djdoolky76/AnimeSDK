#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/Proto/HandEquipReason.h"
#include "unitysdk/Proto/QuickSlotType.h"
#include "unitysdk/System/Object.h"

namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class ActiveQuickItemSlotTypeNotify; }
namespace Proto { class AppearanceEquipChangedNotify; }
namespace Proto { class ExchangeQuickSlotReq; }
namespace Proto { class HandEquipNotify; }
namespace Proto { class Item; }
namespace Proto { class PlayInforRsp; }
namespace Proto { class PlayTakeOnEquipRsp; }
namespace Proto { class PlayToolsRsp; }
namespace Proto { class QuickItemSlotData; }
namespace Proto { class QuickItemSlotDataNotify; }
namespace Proto { class SetEquipQuickSlotRsp; }
namespace Proto { class SignatureNotify; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_PLAYERDATA_CHECKSUITDATA_OFFSET UNITYSDK_OFFSET(0x88825B0)
#define MIHOYO_HYG_PLAYERDATA_DELAYUPDATESUITDATA_OFFSET UNITYSDK_OFFSET(0x8883630)
#define MIHOYO_HYG_PLAYERDATA_DESTROY_OFFSET UNITYSDK_OFFSET(0x8884850)
#define MIHOYO_HYG_PLAYERDATA_GETCURHANDINITEMGUID_OFFSET UNITYSDK_OFFSET(0x8882BD0)
#define MIHOYO_HYG_PLAYERDATA_GETCURHANDINTYPEQUICKITEMLIST_OFFSET UNITYSDK_OFFSET(0x8883350)
#define MIHOYO_HYG_PLAYERDATA_GETQUICKITEMLIST_OFFSET UNITYSDK_OFFSET(0x8882070)
#define MIHOYO_HYG_PLAYERDATA_GET_CREATESTEP_OFFSET UNITYSDK_OFFSET(0x8884020)
#define MIHOYO_HYG_PLAYERDATA_GET_CURHANDINTYPE_OFFSET UNITYSDK_OFFSET(0x8883B20)
#define MIHOYO_HYG_PLAYERDATA_GET_EQUIPITEMMAKEGUID_OFFSET UNITYSDK_OFFSET(0x8882BC0)
#define MIHOYO_HYG_PLAYERDATA_GET_EQUIPITEM_OFFSET UNITYSDK_OFFSET(0x8883090)
#define MIHOYO_HYG_PLAYERDATA_GET_FRUITNUM_OFFSET UNITYSDK_OFFSET(0x8884580)
#define MIHOYO_HYG_PLAYERDATA_GET_HANDEQUIPNOTIFYRECEIVED_OFFSET UNITYSDK_OFFSET(0x8884010)
#define MIHOYO_HYG_PLAYERDATA_GET_HAVECREATEPLAYER_OFFSET UNITYSDK_OFFSET(0x8883720)
#define MIHOYO_HYG_PLAYERDATA_GET_LASTHANDEQUIPREASON_OFFSET UNITYSDK_OFFSET(0x8884B40)
#define MIHOYO_HYG_PLAYERDATA_GET_OTHERHANDEQUIPGUID_OFFSET UNITYSDK_OFFSET(0x8882A10)
#define MIHOYO_HYG_PLAYERDATA_GET_PLAYERGUID_OFFSET UNITYSDK_OFFSET(0x88844D0)
#define MIHOYO_HYG_PLAYERDATA_GET_PLAYERSERVERDATA_OFFSET UNITYSDK_OFFSET(0x8881FF0)
#define MIHOYO_HYG_PLAYERDATA_GET_QUICKITEMDIC_OFFSET UNITYSDK_OFFSET(0x8882CB0)
#define MIHOYO_HYG_PLAYERDATA_GET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0x8884B20)
#define MIHOYO_HYG_PLAYERDATA_GET_TOOLEQUIPGUID_OFFSET UNITYSDK_OFFSET(0x8882150)
#define MIHOYO_HYG_PLAYERDATA_GET_UID_OFFSET UNITYSDK_OFFSET(0x8882A20)
#define MIHOYO_HYG_PLAYERDATA_ISCLOTHESEQUIP_OFFSET UNITYSDK_OFFSET(0x88841A0)
#define MIHOYO_HYG_PLAYERDATA_ISEQUIPPINGSHOVELANDFACINGTRAP_OFFSET UNITYSDK_OFFSET(0x88840F0)
#define MIHOYO_HYG_PLAYERDATA_ISSUITEQUIP_OFFSET UNITYSDK_OFFSET(0x8882D60)
#define MIHOYO_HYG_PLAYERDATA_ONACTIVEQUICKITEMSLOTTYPENOTIFY_OFFSET UNITYSDK_OFFSET(0x8883160)
#define MIHOYO_HYG_PLAYERDATA_ONAPPEARANCEEQUIPCHANGEDNOTIFY_OFFSET UNITYSDK_OFFSET(0x88837F0)
#define MIHOYO_HYG_PLAYERDATA_ONCLICKPLANTITEM_OFFSET UNITYSDK_OFFSET(0x8883B30)
#define MIHOYO_HYG_PLAYERDATA_ONEXCHANGEQUICKSLOTRSP_OFFSET UNITYSDK_OFFSET(0x88844E0)
#define MIHOYO_HYG_PLAYERDATA_ONHANDEQUIPNOTIFY_OFFSET UNITYSDK_OFFSET(0x8884650)
#define MIHOYO_HYG_PLAYERDATA_ONPLAYERSIGNATURENOTIFY_OFFSET UNITYSDK_OFFSET(0x8883540)
#define MIHOYO_HYG_PLAYERDATA_ONPLAYINFORRSP_OFFSET UNITYSDK_OFFSET(0x8882160)
#define MIHOYO_HYG_PLAYERDATA_ONPLAYTAKEONEQUIPRSP_OFFSET UNITYSDK_OFFSET(0x8883C00)
#define MIHOYO_HYG_PLAYERDATA_ONPLAYTOOLSRSP_OFFSET UNITYSDK_OFFSET(0x8883CF0)
#define MIHOYO_HYG_PLAYERDATA_ONQUICKITEMSLOTDATANOTIFY_OFFSET UNITYSDK_OFFSET(0x8883D90)
#define MIHOYO_HYG_PLAYERDATA_ONSETEQUIPQUICKSLOTRSP_OFFSET UNITYSDK_OFFSET(0x8882B00)
#define MIHOYO_HYG_PLAYERDATA_ONUPDATEFRUITNUM_OFFSET UNITYSDK_OFFSET(0x88832B0)
#define MIHOYO_HYG_PLAYERDATA_PLAYERINFOUPDATENOTIFY_OFFSET UNITYSDK_OFFSET(0x8882940)
#define MIHOYO_HYG_PLAYERDATA_REFRESHTOOLEQUIPSTATE_OFFSET UNITYSDK_OFFSET(0x8884B50)
#define MIHOYO_HYG_PLAYERDATA_SET_CREATESTEP_OFFSET UNITYSDK_OFFSET(0x8883F30)
#define MIHOYO_HYG_PLAYERDATA_SET_CURHANDINTYPE_OFFSET UNITYSDK_OFFSET(0x8882AF0)
#define MIHOYO_HYG_PLAYERDATA_SET_EQUIPITEMMAKEGUID_OFFSET UNITYSDK_OFFSET(0x8884B30)
#define MIHOYO_HYG_PLAYERDATA_SET_HAVECREATEPLAYER_OFFSET UNITYSDK_OFFSET(0x8884D60)
#define MIHOYO_HYG_PLAYERDATA_SET_PLAYERGUID_OFFSET UNITYSDK_OFFSET(0x8881FE0)
#define MIHOYO_HYG_PLAYERDATA_SET_QUICKITEMDIC_OFFSET UNITYSDK_OFFSET(0x8884190)
#define MIHOYO_HYG_PLAYERDATA_SET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0x8883620)
#define MIHOYO_HYG_PLAYERDATA_UPDATESUITDATA_OFFSET UNITYSDK_OFFSET(0x8882CC0)
#define MIHOYO_HYG_PLAYERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x88834E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerData_TypeDefinitionIndex = 19485;

	class PlayerData : public ::System::Object
	{
	public:
		// static const ::System::Int32 maxFruitNum = 0xA; // 0x0
		::HYGProtoTool::ProtoRef_1<::Proto::PlayInforRsp*> _playerServerDataRef; // 0x10
		::System::Byte _padding0[0x8];
		::System::Collections::Generic::Dictionary_2<::Proto::QuickSlotType, ::HYGProtoTool::ProtoList_1<::Proto::QuickItemSlotData*>*>* _quickItemDic_k__BackingField; // 0x20
		::System::String* _Signature_k__BackingField; // 0x28
		::System::Boolean _handEquipNotifyReceived; // 0x30
		::System::Byte _padding1[0x3];
		::Proto::HandEquipReason _handEquipReason; // 0x34
		::Proto::QuickSlotType _curHandInType_k__BackingField; // 0x38
		::System::Byte _padding2[0x4];
		::System::UInt64 _toolEquipGuid; // 0x40
		::System::UInt64 _otherHandEquipGuid; // 0x48
		::System::UInt64 _PlayerGuid_k__BackingField; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA__CTOR_OFFSET))(this);
		}

		::System::Void set_PlayerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_SET_PLAYERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayInforRsp* get_playerServerData()
		{
			return ((::Proto::PlayInforRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_GET_PLAYERSERVERDATA_OFFSET))(this);
		}

		::HYGProtoTool::ProtoList_1<::Proto::QuickItemSlotData*>* GetQuickItemList(::Proto::QuickSlotType BE2AA4054E0678AD)
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::QuickItemSlotData*>*(*)(::PVOID, ::Proto::QuickSlotType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_GETQUICKITEMLIST_OFFSET))(this, BE2AA4054E0678AD);
		}

		::System::UInt64 get_ToolEquipGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_GET_TOOLEQUIPGUID_OFFSET))(this);
		}

		::System::Void OnPlayInforRsp(::Proto::PlayInforRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayInforRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_ONPLAYINFORRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::UInt64 get_OtherHandEquipGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_GET_OTHERHANDEQUIPGUID_OFFSET))(this);
		}

		::System::UInt32 get_uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_GET_UID_OFFSET))(this);
		}

		::System::Void set_curHandInType(::Proto::QuickSlotType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuickSlotType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_SET_CURHANDINTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnSetEquipQuickSlotRsp(::Proto::SetEquipQuickSlotRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetEquipQuickSlotRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_ONSETEQUIPQUICKSLOTRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::UInt64 get_equipItemMakeGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_GET_EQUIPITEMMAKEGUID_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::Proto::QuickSlotType, ::HYGProtoTool::ProtoList_1<::Proto::QuickItemSlotData*>*>* get_quickItemDic()
		{
			return ((::System::Collections::Generic::Dictionary_2<::Proto::QuickSlotType, ::HYGProtoTool::ProtoList_1<::Proto::QuickItemSlotData*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_GET_QUICKITEMDIC_OFFSET))(this);
		}

		::System::Void UpdateSuitData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_UPDATESUITDATA_OFFSET))(this);
		}

		::System::Boolean IsSuitEquip(::System::UInt64 E9124D65CA584C58)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_ISSUITEQUIP_OFFSET))(this, E9124D65CA584C58);
		}

		::Proto::Item* get_equipItem()
		{
			return ((::Proto::Item*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_GET_EQUIPITEM_OFFSET))(this);
		}

		::System::Void OnActiveQuickItemSlotTypeNotify(::Proto::ActiveQuickItemSlotTypeNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActiveQuickItemSlotTypeNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_ONACTIVEQUICKITEMSLOTTYPENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void OnUpdateFruitNum(::System::Int32 E17A35E91D899C60)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_ONUPDATEFRUITNUM_OFFSET))(this, E17A35E91D899C60);
		}

		::HYGProtoTool::ProtoList_1<::Proto::QuickItemSlotData*>* GetCurHandInTypeQuickItemList()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::QuickItemSlotData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_GETCURHANDINTYPEQUICKITEMLIST_OFFSET))(this);
		}

		::System::Void OnPlayerSignatureNotify(::Proto::SignatureNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SignatureNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_ONPLAYERSIGNATURENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void set_Signature(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_SET_SIGNATURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::IEnumerator* DelayUpdateSuitData()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_DELAYUPDATESUITDATA_OFFSET))(this);
		}

		::System::Boolean get_haveCreatePlayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_GET_HAVECREATEPLAYER_OFFSET))(this);
		}

		::System::Void OnAppearanceEquipChangedNotify(::Proto::AppearanceEquipChangedNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceEquipChangedNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_ONAPPEARANCEEQUIPCHANGEDNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::Proto::QuickSlotType get_curHandInType()
		{
			return ((::Proto::QuickSlotType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_GET_CURHANDINTYPE_OFFSET))(this);
		}

		::System::Int32 OnClickPlantItem(::System::UInt32 A772B446D3E68EC5, ::System::UInt64 F22A32D352CEE68A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_ONCLICKPLANTITEM_OFFSET))(this, A772B446D3E68EC5, F22A32D352CEE68A);
		}

		::System::Void OnPlayTakeOnEquipRsp(::Proto::PlayTakeOnEquipRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayTakeOnEquipRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_ONPLAYTAKEONEQUIPRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void OnPlayToolsRsp(::Proto::PlayToolsRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayToolsRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_ONPLAYTOOLSRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void OnQuickItemSlotDataNotify(::Proto::QuickItemSlotDataNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuickItemSlotDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_ONQUICKITEMSLOTDATANOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void set_CreateStep(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_SET_CREATESTEP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void PlayerInfoUpdateNotify()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_PLAYERINFOUPDATENOTIFY_OFFSET))(this);
		}

		::System::Boolean get_HandEquipNotifyReceived()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_GET_HANDEQUIPNOTIFYRECEIVED_OFFSET))(this);
		}

		::System::UInt32 get_CreateStep()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_GET_CREATESTEP_OFFSET))(this);
		}

		::System::Boolean IsEquippingShovelAndFacingTrap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_ISEQUIPPINGSHOVELANDFACINGTRAP_OFFSET))(this);
		}

		::System::Void CheckSuitData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_CHECKSUITDATA_OFFSET))(this);
		}

		::System::Void set_quickItemDic(::System::Collections::Generic::Dictionary_2<::Proto::QuickSlotType, ::HYGProtoTool::ProtoList_1<::Proto::QuickItemSlotData*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::Proto::QuickSlotType, ::HYGProtoTool::ProtoList_1<::Proto::QuickItemSlotData*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_SET_QUICKITEMDIC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsClothesEquip(::System::UInt32 E9B0D312D0999C8E, ::System::UInt64 F8F142A46AD51F86)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_ISCLOTHESEQUIP_OFFSET))(this, E9B0D312D0999C8E, F8F142A46AD51F86);
		}

		::System::UInt64 get_PlayerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_GET_PLAYERGUID_OFFSET))(this);
		}

		::System::Void OnExchangeQuickSlotRsp(::Proto::ExchangeQuickSlotReq* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeQuickSlotReq*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_ONEXCHANGEQUICKSLOTRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Int32 get_fruitNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_GET_FRUITNUM_OFFSET))(this);
		}

		::System::Void OnHandEquipNotify(::Proto::HandEquipNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandEquipNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_ONHANDEQUIPNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_DESTROY_OFFSET))(this);
		}

		::System::UInt64 GetCurHandInItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_GETCURHANDINITEMGUID_OFFSET))(this);
		}

		::System::String* get_Signature()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_GET_SIGNATURE_OFFSET))(this);
		}

		::System::Void set_equipItemMakeGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_SET_EQUIPITEMMAKEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::HandEquipReason get_LastHandEquipReason()
		{
			return ((::Proto::HandEquipReason(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_GET_LASTHANDEQUIPREASON_OFFSET))(this);
		}

		::System::Void RefreshToolEquipState(::System::UInt32 F6551991E808B202, ::System::UInt64 A381F9A271511149)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_REFRESHTOOLEQUIPSTATE_OFFSET))(this, F6551991E808B202, A381F9A271511149);
		}

		::System::Void set_haveCreatePlayer(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERDATA_SET_HAVECREATEPLAYER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
