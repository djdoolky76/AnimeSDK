#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E3E2397AC0E36671.h"
#include "unitysdk/Proto/AppearanceAttribType.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class EquipedAppearanceInfo; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }

#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_AVATARINSCREEN_OFFSET UNITYSDK_OFFSET(0xD50C120)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_CANCELINVITENPC_OFFSET UNITYSDK_OFFSET(0xD50E240)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_CLEARALLINVITATIONNPC_OFFSET UNITYSDK_OFFSET(0xD5107F0)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_COLLECTINVITEDNPCGUIDSINSCREEN_OFFSET UNITYSDK_OFFSET(0xD50C8D0)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_DETECTPLAYERCLOTHINGANDAPPEARANCEINFOS_OFFSET UNITYSDK_OFFSET(0xD510DA0)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_GETCANINVITEMINFAVORLV_OFFSET UNITYSDK_OFFSET(0xD50B630)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_GETINSCREENNPC_OFFSET UNITYSDK_OFFSET(0xD50F130)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_GETNPCCOPHOTOEMOTIONTAG_OFFSET UNITYSDK_OFFSET(0xD50D250)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_GETSTYLETYPECHAR_OFFSET UNITYSDK_OFFSET(0xD511B00)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_GET_INVITECDTIME_OFFSET UNITYSDK_OFFSET(0xD511E70)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_GET_INVITEINVALIDDISTANCE_OFFSET UNITYSDK_OFFSET(0xD50E0A0)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_GET_MAINCAMERA_OFFSET UNITYSDK_OFFSET(0xD50B5C0)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_GET_MAXDISTANCE_OFFSET UNITYSDK_OFFSET(0xD50DCA0)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_HASNPCINVITATIONCOUNT_OFFSET UNITYSDK_OFFSET(0xD50FFA0)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_INITALLINVITATIONNPC_OFFSET UNITYSDK_OFFSET(0xD5121C0)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_INVITENPC_OFFSET UNITYSDK_OFFSET(0xD50FAA0)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_ISDISABLEDBYTASK_OFFSET UNITYSDK_OFFSET(0xD50DE40)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_ISFAVORLVACHIEVED_OFFSET UNITYSDK_OFFSET(0xD5104D0)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_ISINPHOTOGRAPHYMODE_OFFSET UNITYSDK_OFFSET(0xD50C070)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_ISINSCREEN_OFFSET UNITYSDK_OFFSET(0xD510390)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_NPCCANCELREACTION_OFFSET UNITYSDK_OFFSET(0xD50E840)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_NPCDOREACTION_OFFSET UNITYSDK_OFFSET(0xD50EC50)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_ONACTIVATE_OFFSET UNITYSDK_OFFSET(0xD510A80)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_ONDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xD510C60)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD512010)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_ONINIT_OFFSET UNITYSDK_OFFSET(0xD5102C0)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_ONPHOTOTAKEN_OFFSET UNITYSDK_OFFSET(0xD50F1D0)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_REPORTNPCCOPHOTO_OFFSET UNITYSDK_OFFSET(0xD50CB50)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xD510BC0)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_UPDATEALLINVITATIONNPC_OFFSET UNITYSDK_OFFSET(0xD50D350)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER_UPDATENPCANDPLAYERINSCREEN_OFFSET UNITYSDK_OFFSET(0xD50BA10)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD511BB0)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER___IFIXBASEPROXY_ONACTIVATE_OFFSET UNITYSDK_OFFSET(0xD510220)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER___IFIXBASEPROXY_ONDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xD512120)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER___IFIXBASEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD5109E0)
#define MIHOYO_HYG_PHOTOGRAPHYMANAGER___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xD50CAB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PhotographyManager_TypeDefinitionIndex = 18956;

	class PhotographyManager
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* CanInviteMinFavorLvCache; // 0x20
		::System::Collections::Generic::HashSet_1<::System::UInt64>* inScreenPlayer; // 0x28
		::System::Collections::Generic::List_1<::E3E2397AC0E36671>* _clothDetectionResults; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* invitationNpcs; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::Proto::EquipedAppearanceInfo*>* _appearanceDetectionResults; // 0x40
		::System::Collections::Generic::HashSet_1<::System::UInt64>* inScreenNpc; // 0x48
		::Il2CppArray<::UnityEngine::RaycastHit>* _hits; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* _npcCoPhotoEmotionTags; // 0x58
		::UnityEngine::Camera* _mainCamera; // 0x60
		::System::Collections::Generic::List_1<::System::UInt64>* _invitedNpcGuidsCache; // 0x68
		::System::Int32 _inviteCDTime; // 0x70
		::System::Int32 CollisionMask; // 0x74
		::System::Boolean MouseForceShow; // 0x78
		::System::Byte _padding0[0x3];
		::System::Int32 _maxDistance; // 0x7C
		::System::Int32 _inviteInvalidDistance; // 0x80
		::System::Single EntityCheckRange; // 0x84

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Camera* get_MainCamera()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_GET_MAINCAMERA_OFFSET))(this);
		}

		::System::Int32 GetCanInviteMinFavorLv(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_GETCANINVITEMINFAVORLV_OFFSET))(this, B5E838D11F7E6DA5);
		}

		::System::Void UpdateNPCAndPlayerInScreen()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_UPDATENPCANDPLAYERINSCREEN_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* CollectInvitedNpcGuidsInScreen()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_COLLECTINVITEDNPCGUIDSINSCREEN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER___IFIXBASEPROXY_ONINIT_OFFSET))(this);
		}

		::System::Void ReportNpcCoPhoto()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_REPORTNPCCOPHOTO_OFFSET))(this);
		}

		::System::Boolean AvatarInScreen(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_AVATARINSCREEN_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void UpdateAllInvitationNpc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_UPDATEALLINVITATIONNPC_OFFSET))(this);
		}

		::System::Void NpcDoReaction(::System::UInt64 FACD45542242DFC4, ::System::String* EBE993A82F42D957)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_NPCDOREACTION_OFFSET))(this, FACD45542242DFC4, EBE993A82F42D957);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt64>* GetInScreenNpc()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_GETINSCREENNPC_OFFSET))(this);
		}

		::System::Int32 get_maxDistance()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_GET_MAXDISTANCE_OFFSET))(this);
		}

		::System::Void OnPhotoTaken()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_ONPHOTOTAKEN_OFFSET))(this);
		}

		::System::UInt32 GetNpcCoPhotoEmotionTag(::System::UInt64 BCFA5FF307C9B842)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_GETNPCCOPHOTOEMOTIONTAG_OFFSET))(this, BCFA5FF307C9B842);
		}

		::System::Void InviteNpc(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_INVITENPC_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Boolean HasNpcInvitationCount()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_HASNPCINVITATIONCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER___IFIXBASEPROXY_ONACTIVATE_OFFSET))(this);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_ONINIT_OFFSET))(this);
		}

		::System::Boolean IsInScreen(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_ISINSCREEN_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Int32 get_inviteInvalidDistance()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_GET_INVITEINVALIDDISTANCE_OFFSET))(this);
		}

		::System::Boolean IsDisabledByTask(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_ISDISABLEDBYTASK_OFFSET))(this, B5E838D11F7E6DA5);
		}

		::System::Boolean IsFavorLvAchieved(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_ISFAVORLVACHIEVED_OFFSET))(this, B5E838D11F7E6DA5);
		}

		::System::Boolean IsInPhotographyMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_ISINPHOTOGRAPHYMODE_OFFSET))(this);
		}

		::System::Void ClearAllInvitationNpc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_CLEARALLINVITATIONNPC_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER___IFIXBASEPROXY_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_ONACTIVATE_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_TICK_OFFSET))(this);
		}

		::System::Void OnDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_ONDEACTIVATE_OFFSET))(this);
		}

		::System::String* DetectPlayerClothingAndAppearanceInfos()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_DETECTPLAYERCLOTHINGANDAPPEARANCEINFOS_OFFSET))(this);
		}

		::System::Void CancelInviteNpc(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_CANCELINVITENPC_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Int32 get_inviteCDTime()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_GET_INVITECDTIME_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_ONDESTROY_OFFSET))(this);
		}

		::System::Void NpcCancelReaction(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_NPCCANCELREACTION_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void __iFixBaseProxy_OnDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER___IFIXBASEPROXY_ONDEACTIVATE_OFFSET))(this);
		}

		::System::Void InitAllInvitationNpc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_INITALLINVITATIONNPC_OFFSET))(this);
		}

		static ::System::Char GetStyleTypeChar(::Proto::AppearanceAttribType F001312809ED3B48)
		{
			return ((::System::Char(*)(::Proto::AppearanceAttribType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PHOTOGRAPHYMANAGER_GETSTYLETYPECHAR_OFFSET))(F001312809ED3B48);
		}
	};
}
