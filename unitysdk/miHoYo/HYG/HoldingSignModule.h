#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class HoldingSignData; }
namespace Proto { class HoldingSignVisitNotify; }
namespace Proto { class PlayerHoldingSignData; }
namespace Proto { class PlayerSyncData; }
namespace Proto { class SyncHoldingSignDataNotify; }
namespace Proto { class VisitHoldingSignOwnerRsp; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_HOLDINGSIGNMODULE_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0x8B6FAA0)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0x8B70A70)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_CLEARPENDINGEDITSIGNUNEQUIP_OFFSET UNITYSDK_OFFSET(0x8B6FDF0)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0x8B6F1C0)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0x8B70570)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_ENTEREDITMODE_OFFSET UNITYSDK_OFFSET(0x8B70410)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_EXITEDITMODE_OFFSET UNITYSDK_OFFSET(0x8B6F6A0)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_GETEDITSIGNDATA_OFFSET UNITYSDK_OFFSET(0x8B6CDB0)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_GETHOLDINGSIGNDATABYGUID_OFFSET UNITYSDK_OFFSET(0x8B6D850)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_GETHOLDINGSIGNDATA_OFFSET UNITYSDK_OFFSET(0x8B6DA40)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_GETHOLDINGSIGNRESID_OFFSET UNITYSDK_OFFSET(0x8B6E920)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_GETPLAYERHOLDINGSIGNDATABYGUID_OFFSET UNITYSDK_OFFSET(0x8B6E370)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_GET_PLAYERDATA_OFFSET UNITYSDK_OFFSET(0x8B6D050)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_ISEDITING_OFFSET UNITYSDK_OFFSET(0x8B6E1B0)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_ISHOLDING_OFFSET UNITYSDK_OFFSET(0x8B6DF50)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_ISPUBLISHING_OFFSET UNITYSDK_OFFSET(0x8B6E250)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_ONHOLDINGSIGNVISITNOTIFY_OFFSET UNITYSDK_OFFSET(0x8B6DD50)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_ONOTHERPLAYERJOINED_OFFSET UNITYSDK_OFFSET(0x8B6E5F0)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_ONOTHERPLAYERLEFT_OFFSET UNITYSDK_OFFSET(0x8B6D5D0)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_ONPLAYERSYNCDATANOTIFY_OFFSET UNITYSDK_OFFSET(0x8B6EC50)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_ONRECONNECTSUCCEEDED_OFFSET UNITYSDK_OFFSET(0x8B70170)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_ONSHOWPLAYERORNPCHINT_OFFSET UNITYSDK_OFFSET(0x8B6F060)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_ONSIGNBOARDHINTUPDATE_OFFSET UNITYSDK_OFFSET(0x8B6D430)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_ONSYNCHOLDINGSIGNDATANOTIFY_OFFSET UNITYSDK_OFFSET(0x8B6D090)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_ONVISITHOLDINGSIGNOWNERRSP_OFFSET UNITYSDK_OFFSET(0x8B6D7B0)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_PUBLISHHOLDINGSIGNDATA_OFFSET UNITYSDK_OFFSET(0x8B70B20)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_STOPPUBLISHHOLDINGSIGNDATA_OFFSET UNITYSDK_OFFSET(0x8B6E9E0)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_TRYGETPLAYERUIDBYGUID_OFFSET UNITYSDK_OFFSET(0x8B6E720)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_TRYUNEQUIPPENDINGEDITSIGNAFTERRECONNECT_OFFSET UNITYSDK_OFFSET(0x8B6FBA0)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_UPDATEEDITSIGNDATA_OFFSET UNITYSDK_OFFSET(0x8B6F800)
#define MIHOYO_HYG_HOLDINGSIGNMODULE_VISITHOLDINGSIGNOWNER_OFFSET UNITYSDK_OFFSET(0x8B6FE90)
#define MIHOYO_HYG_HOLDINGSIGNMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B70070)
#define MIHOYO_HYG_HOLDINGSIGNMODULE___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0x8B6F1B0)
#define MIHOYO_HYG_HOLDINGSIGNMODULE___IFIXBASEPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0x8B70B10)
#define MIHOYO_HYG_HOLDINGSIGNMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0x8B6E910)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HoldingSignModule_TypeDefinitionIndex = 20597;

	class HoldingSignModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* _playerGuidToUid; // 0x10
		::HYGProtoTool::ProtoRef_1<::Proto::PlayerHoldingSignData*> _playerDataRef; // 0x18
		::System::Byte _padding0[0x8];
		::Proto::HoldingSignData* _editSignData; // 0x28
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::PlayerHoldingSignData*>* _sceneHoldingSignData; // 0x30
		::System::Boolean _isEditing; // 0x38
		::System::Boolean _pendingUnequipEditSignAfterReconnect; // 0x39
		::System::Byte _padding1[0x6];
		::System::UInt64 _pendingEditSignMakeGuid; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE__CTOR_OFFSET))(this);
		}

		::Proto::HoldingSignData* GetEditSignData(::System::Boolean E61E0DAB40659B59)
		{
			return ((::Proto::HoldingSignData*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_GETEDITSIGNDATA_OFFSET))(this, E61E0DAB40659B59);
		}

		::System::Void OnSyncHoldingSignDataNotify(::Proto::SyncHoldingSignDataNotify* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncHoldingSignDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_ONSYNCHOLDINGSIGNDATANOTIFY_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void OnOtherPlayerLeft(::System::UInt64 AFF9B9251FE12265)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_ONOTHERPLAYERLEFT_OFFSET))(this, AFF9B9251FE12265);
		}

		::System::Void OnVisitHoldingSignOwnerRsp(::Proto::VisitHoldingSignOwnerRsp* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitHoldingSignOwnerRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_ONVISITHOLDINGSIGNOWNERRSP_OFFSET))(this, E6305A864FEE47A4);
		}

		::Proto::HoldingSignData* GetHoldingSignDataByGuid(::System::UInt64 AFF9B9251FE12265)
		{
			return ((::Proto::HoldingSignData*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_GETHOLDINGSIGNDATABYGUID_OFFSET))(this, AFF9B9251FE12265);
		}

		::System::Void OnHoldingSignVisitNotify(::Proto::HoldingSignVisitNotify* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingSignVisitNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_ONHOLDINGSIGNVISITNOTIFY_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsHolding(::System::UInt64 AFF9B9251FE12265)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_ISHOLDING_OFFSET))(this, AFF9B9251FE12265);
		}

		::System::Void OnOtherPlayerJoined(::Proto::PlayerSyncData* B4C713BDFBABD562)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSyncData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_ONOTHERPLAYERJOINED_OFFSET))(this, B4C713BDFBABD562);
		}

		::Proto::PlayerHoldingSignData* GetPlayerHoldingSignDataByGuid(::System::UInt64 AFF9B9251FE12265)
		{
			return ((::Proto::PlayerHoldingSignData*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_GETPLAYERHOLDINGSIGNDATABYGUID_OFFSET))(this, AFF9B9251FE12265);
		}

		::System::Boolean TryGetPlayerUidByGuid(::System::UInt64 AFF9B9251FE12265, ::System::UInt32& A4B2482ACF53D42D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_TRYGETPLAYERUIDBYGUID_OFFSET))(this, AFF9B9251FE12265, A4B2482ACF53D42D);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		::System::UInt32 GetHoldingSignResId(::System::UInt64 AFF9B9251FE12265)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_GETHOLDINGSIGNRESID_OFFSET))(this, AFF9B9251FE12265);
		}

		::System::Void StopPublishHoldingSignData(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_STOPPUBLISHHOLDINGSIGNDATA_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void OnPlayerSyncDataNotify(::System::Object* FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_ONPLAYERSYNCDATANOTIFY_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Boolean IsPublishing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_ISPUBLISHING_OFFSET))(this);
		}

		::System::Void OnShowPlayerOrNpcHint(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_ONSHOWPLAYERORNPCHINT_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void OnSignBoardHintUpdate(::System::UInt64 AFF9B9251FE12265)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_ONSIGNBOARDHINTUPDATE_OFFSET))(this, AFF9B9251FE12265);
		}

		::System::Void __iFixBaseProxy_ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_CREATE_OFFSET))(this);
		}

		::System::Void ExitEditMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_EXITEDITMODE_OFFSET))(this);
		}

		::System::Boolean IsEditing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_ISEDITING_OFFSET))(this);
		}

		::System::Void UpdateEditSignData(::System::UInt32 E3BCBB9C846E52A9, ::System::String* A647DED12DEDADCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_UPDATEEDITSIGNDATA_OFFSET))(this, E3BCBB9C846E52A9, A647DED12DEDADCB);
		}

		::System::Void ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Void TryUnequipPendingEditSignAfterReconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_TRYUNEQUIPPENDINGEDITSIGNAFTERRECONNECT_OFFSET))(this);
		}

		::System::Void VisitHoldingSignOwner(::System::UInt32 FFE006310E0681EA, ::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_VISITHOLDINGSIGNOWNER_OFFSET))(this, FFE006310E0681EA, FACD45542242DFC4);
		}

		::Proto::PlayerHoldingSignData* get_PlayerData()
		{
			return ((::Proto::PlayerHoldingSignData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_GET_PLAYERDATA_OFFSET))(this);
		}

		::System::Void OnReconnectSucceeded(::System::Object* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_ONRECONNECTSUCCEEDED_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void EnterEditMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_ENTEREDITMODE_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_DESTROY_OFFSET))(this);
		}

		::Proto::HoldingSignData* GetHoldingSignData(::System::UInt32 A4B2482ACF53D42D)
		{
			return ((::Proto::HoldingSignData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_GETHOLDINGSIGNDATA_OFFSET))(this, A4B2482ACF53D42D);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void ClearPendingEditSignUnequip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_CLEARPENDINGEDITSIGNUNEQUIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE___IFIXBASEPROXY_CREATE_OFFSET))(this);
		}

		::System::Void PublishHoldingSignData(::Proto::HoldingSignData* A36009C5549AEEF1, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HoldingSignData*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HOLDINGSIGNMODULE_PUBLISHHOLDINGSIGNDATA_OFFSET))(this, A36009C5549AEEF1, B3D271288425E9AB);
		}
	};
}
