#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/NpcMiniGameCardBackground.h"
#include "unitysdk/miHoYo/HYG/NpcMiniGameCardSide.h"
#include "unitysdk/miHoYo/HYG/NpcMiniGameCardType.h"
#include "unitysdk/miHoYo/HYG/NpcMiniGameCardUpdate.h"
#include "unitysdk/miHoYo/HYG/NpcMiniGameCardUpdateType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class NpcMiniGameCardData; }
namespace miHoYo::HYG { class NpcMiniGameDeckData; }

#define MIHOYO_HYG_NPCMINIGAMEMANAGER_ADDCARDS_OFFSET UNITYSDK_OFFSET(0xD2748E0)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_ADDCARD_OFFSET UNITYSDK_OFFSET(0xD274C30)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_ADDDECK_OFFSET UNITYSDK_OFFSET(0xD2721B0)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_BINDTEMPACTOR_OFFSET UNITYSDK_OFFSET(0xD273C30)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_CAPTUREBACKGROUND_OFFSET UNITYSDK_OFFSET(0xD273520)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_CLEARDATA_OFFSET UNITYSDK_OFFSET(0xD275320)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_CLEARDECKS_OFFSET UNITYSDK_OFFSET(0xD2722D0)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_CLEARLASTADDEDDECKCARDIDS_OFFSET UNITYSDK_OFFSET(0xD272E80)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_CLEARLASTCARDUPDATES_OFFSET UNITYSDK_OFFSET(0xD275560)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_CLEARLASTREMOVEDDECKCARDIDS_OFFSET UNITYSDK_OFFSET(0xD274830)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_CLICKCARD_OFFSET UNITYSDK_OFFSET(0xD275200)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_CONVERTBACKGROUNDTOSIDE_OFFSET UNITYSDK_OFFSET(0xD271B50)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_CONVERTBACKGROUNDTOTYPE_OFFSET UNITYSDK_OFFSET(0xD275D50)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_CREATEBACKGROUNDRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0xD2727B0)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_CREATETEMPNPC_OFFSET UNITYSDK_OFFSET(0xD273E70)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_CREATETEMPPLAYER_OFFSET UNITYSDK_OFFSET(0xD276BC0)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_DESTROYTEMPNPC_OFFSET UNITYSDK_OFFSET(0xD272F30)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_DESTROYTEMPPLAYER_OFFSET UNITYSDK_OFFSET(0xD276950)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_DESTROYTEXTURE_OFFSET UNITYSDK_OFFSET(0xD272D20)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_FINISHBACKGROUNDCAPTURE_OFFSET UNITYSDK_OFFSET(0xD273A20)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_GETALLDECKS_OFFSET UNITYSDK_OFFSET(0xD276ED0)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_GETCAPTUREDBACKGROUNDRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0xD273480)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_GETCARDBYDECKCARDID_OFFSET UNITYSDK_OFFSET(0xD275060)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_GETCURRENTFAKENPCENTITYGUID_OFFSET UNITYSDK_OFFSET(0xD275E90)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_GETCURRENTFAKEPLAYERENTITYGUID_OFFSET UNITYSDK_OFFSET(0xD271960)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_GETDECKCARDS_OFFSET UNITYSDK_OFFSET(0xD2777E0)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_GETDECK_OFFSET UNITYSDK_OFFSET(0xD275160)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_GET_CURRENTDECK_OFFSET UNITYSDK_OFFSET(0xD2721A0)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_GET_ISBACKGROUNDCAPTUREAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD273910)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_GET_LASTADDEDDECKCARDIDS_OFFSET UNITYSDK_OFFSET(0xD273160)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_GET_LASTCARDUPDATES_OFFSET UNITYSDK_OFFSET(0xD274150)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_GET_LASTCLICKCARDID_OFFSET UNITYSDK_OFFSET(0xD2762F0)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_GET_LASTREMOVEDDECKCARDIDS_OFFSET UNITYSDK_OFFSET(0xD273E60)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_HIDEACTIVEAVATARS_OFFSET UNITYSDK_OFFSET(0xD275630)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_ISCAPTUREVALID_OFFSET UNITYSDK_OFFSET(0xD274FA0)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_MODIFYDECK_OFFSET UNITYSDK_OFFSET(0xD2770F0)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_NORMALIZECARDDATA_OFFSET UNITYSDK_OFFSET(0xD271F40)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD276730)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_RECORDADDEDDECKCARDID_OFFSET UNITYSDK_OFFSET(0xD274E90)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_RECORDANDHIDEENTITYTREE_OFFSET UNITYSDK_OFFSET(0xD275850)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_RECORDCARDUPDATE_OFFSET UNITYSDK_OFFSET(0xD272050)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_RECORDREMOVEDDECKCARDID_OFFSET UNITYSDK_OFFSET(0xD273370)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_RELEASECAPTUREDBACKGROUNDTEXTURE_OFFSET UNITYSDK_OFFSET(0xD273930)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_REMOVECARDS_OFFSET UNITYSDK_OFFSET(0xD274560)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_REMOVECARD_OFFSET UNITYSDK_OFFSET(0xD273170)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_REMOVEDECK_OFFSET UNITYSDK_OFFSET(0xD276310)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_REQUESTBACKGROUNDCAPTURE_OFFSET UNITYSDK_OFFSET(0xD2763C0)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_RESTOREHIDDENAVATARS_OFFSET UNITYSDK_OFFSET(0xD274160)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_SETDECKTITLE_OFFSET UNITYSDK_OFFSET(0xD277020)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_SET_LASTCLICKCARDID_OFFSET UNITYSDK_OFFSET(0xD275310)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_SORTDECKCARDS_OFFSET UNITYSDK_OFFSET(0xD272570)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_UNBINDTEMPACTOR_OFFSET UNITYSDK_OFFSET(0xD273070)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_UPDATECARD_OFFSET UNITYSDK_OFFSET(0xD271C90)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD276070)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD276A90)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER___IFIXBASEPROXY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD271B40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcMiniGameManager_TypeDefinitionIndex = 17787;

	class NpcMiniGameManager
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::NpcMiniGameCardBackground, ::miHoYo::HYG::NpcMiniGameCardType>** StaticGet__backgroundToTypeMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::NpcMiniGameCardBackground, ::miHoYo::HYG::NpcMiniGameCardType>**)Il2CppClass::FromTypeDefinitionIndex(NpcMiniGameManager_TypeDefinitionIndex)->GetStaticField(0x10A80, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::NpcMiniGameCardBackground, ::miHoYo::HYG::NpcMiniGameCardSide>** StaticGet__backgroundToSideMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::NpcMiniGameCardBackground, ::miHoYo::HYG::NpcMiniGameCardSide>**)Il2CppClass::FromTypeDefinitionIndex(NpcMiniGameManager_TypeDefinitionIndex)->GetStaticField(0x10A88, 2);
		}
		// static const ::System::String* BackgroundCaptureStateName; // 0x0
		// static const ::System::Single BackgroundCaptureTimeout; // 0x0
		// static const ::System::String* FakePlayerActorKey; // 0x0
		// static const ::System::String* FakeNpcActorKey; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::NpcMiniGameCardUpdate>* _lastCardUpdates; // 0x20
		::System::Collections::Generic::List_1<::System::Int32>* _lastAddedDeckCardIds; // 0x28
		::UnityEngine::RenderTexture* _backgroundCaptureTexture; // 0x30
		::System::Action_1<::System::Boolean>* _backgroundCaptureCallback; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::NpcMiniGameCardData*>* _deckCardStore; // 0x40
		::System::Collections::Generic::List_1<::System::Int32>* _lastRemovedDeckCardIds; // 0x48
		::miHoYo::HYG::NpcMiniGameDeckData* _deck; // 0x50
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _backgroundCaptureVisitedEntities; // 0x58
		::UnityEngine::Material* _backgroundCaptureProcessMaterial; // 0x60
		::System::Collections::Generic::List_1<::System::Object*>* _backgroundCaptureEntityStates; // 0x68
		::System::Int32 _LastClickCardId_k__BackingField; // 0x70
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Entity _tempPlayerEntity; // 0x78
		::System::Boolean _isDestroying; // 0x88
		::System::Boolean _isBackgroundCapturing; // 0x89
		::System::Boolean _isBackgroundCaptureStatePushed; // 0x8A
		::System::Byte _padding1[0x1];
		::System::Int32 _backgroundCaptureVersion; // 0x8C
		::miHoYo::HYG::Entities::Entity _tempNpcEntity; // 0x90

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER__CTOR_OFFSET))(this);
		}

		::System::UInt64 GetCurrentFakePlayerEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_GETCURRENTFAKEPLAYERENTITYGUID_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER___IFIXBASEPROXY_ONDESTROY_OFFSET))(this);
		}

		static ::miHoYo::HYG::NpcMiniGameCardSide ConvertBackgroundToSide(::miHoYo::HYG::NpcMiniGameCardBackground BE4441BD24C4A744)
		{
			return ((::miHoYo::HYG::NpcMiniGameCardSide(*)(::miHoYo::HYG::NpcMiniGameCardBackground))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_CONVERTBACKGROUNDTOSIDE_OFFSET))(BE4441BD24C4A744);
		}

		::System::Boolean UpdateCard(::miHoYo::HYG::NpcMiniGameCardData* F7A92874C35604D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::NpcMiniGameCardData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_UPDATECARD_OFFSET))(this, F7A92874C35604D9);
		}

		::miHoYo::HYG::NpcMiniGameDeckData* get_CurrentDeck()
		{
			return ((::miHoYo::HYG::NpcMiniGameDeckData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_GET_CURRENTDECK_OFFSET))(this);
		}

		::System::Boolean AddDeck(::miHoYo::HYG::NpcMiniGameDeckData* B336CB78A59B8A56)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::NpcMiniGameDeckData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_ADDDECK_OFFSET))(this, B336CB78A59B8A56);
		}

		::System::Void SortDeckCards()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_SORTDECKCARDS_OFFSET))(this);
		}

		::System::Void RecordCardUpdate(::miHoYo::HYG::NpcMiniGameCardData* AD213C537DA13310, ::miHoYo::HYG::NpcMiniGameCardUpdateType EF51B54C6CA8213B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NpcMiniGameCardData*, ::miHoYo::HYG::NpcMiniGameCardUpdateType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_RECORDCARDUPDATE_OFFSET))(this, AD213C537DA13310, EF51B54C6CA8213B);
		}

		::UnityEngine::RenderTexture* CreateBackgroundRenderTexture(::UnityEngine::RenderTexture* FF234AD3F764F6AB)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_CREATEBACKGROUNDRENDERTEXTURE_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void ClearLastAddedDeckCardIds()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_CLEARLASTADDEDDECKCARDIDS_OFFSET))(this);
		}

		::System::Void DestroyTempNpc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_DESTROYTEMPNPC_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* get_LastAddedDeckCardIds()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_GET_LASTADDEDDECKCARDIDS_OFFSET))(this);
		}

		::System::Boolean RemoveCard(::System::Int32 B6A73E03F4E8D770)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_REMOVECARD_OFFSET))(this, B6A73E03F4E8D770);
		}

		::UnityEngine::RenderTexture* GetCapturedBackgroundRenderTexture()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_GETCAPTUREDBACKGROUNDRENDERTEXTURE_OFFSET))(this);
		}

		::System::Void CaptureBackground(::System::Single EEF412880FFA1450, ::System::Int32 F472D2A5876790B0, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Int32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_CAPTUREBACKGROUND_OFFSET))(this, EEF412880FFA1450, F472D2A5876790B0, B3D271288425E9AB);
		}

		::System::Void BindTempActor(::System::String* A74602C3BC6EFFDC, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_BINDTEMPACTOR_OFFSET))(this, A74602C3BC6EFFDC, EE32B1CCBFAD5A5B);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* get_LastRemovedDeckCardIds()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_GET_LASTREMOVEDDECKCARDIDS_OFFSET))(this);
		}

		::System::Void CreateTempNpc(::UnityEngine::Transform* F68D596650B2B70E, ::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_CREATETEMPNPC_OFFSET))(this, F68D596650B2B70E, B5E838D11F7E6DA5);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::NpcMiniGameCardUpdate>* get_LastCardUpdates()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::NpcMiniGameCardUpdate>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_GET_LASTCARDUPDATES_OFFSET))(this);
		}

		::System::Void ReleaseCapturedBackgroundTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_RELEASECAPTUREDBACKGROUNDTEXTURE_OFFSET))(this);
		}

		::System::Void UnbindTempActor(::System::String* A74602C3BC6EFFDC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_UNBINDTEMPACTOR_OFFSET))(this, A74602C3BC6EFFDC);
		}

		::System::Boolean get_IsBackgroundCaptureAvailable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_GET_ISBACKGROUNDCAPTUREAVAILABLE_OFFSET))(this);
		}

		::System::Void RestoreHiddenAvatars()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_RESTOREHIDDENAVATARS_OFFSET))(this);
		}

		::System::Boolean RemoveCards(::System::Collections::Generic::IList_1<::System::Int32>* E81BC6FCCE53747C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_REMOVECARDS_OFFSET))(this, E81BC6FCCE53747C);
		}

		::System::Int32 AddCards(::System::Collections::Generic::IList_1<::miHoYo::HYG::NpcMiniGameCardData*>* E3CED01B26B4A508)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::IList_1<::miHoYo::HYG::NpcMiniGameCardData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_ADDCARDS_OFFSET))(this, E3CED01B26B4A508);
		}

		::System::Void ClearLastRemovedDeckCardIds()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_CLEARLASTREMOVEDDECKCARDIDS_OFFSET))(this);
		}

		::System::Boolean IsCaptureValid(::System::Int32 B452741881B8A141)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_ISCAPTUREVALID_OFFSET))(this, B452741881B8A141);
		}

		::miHoYo::HYG::NpcMiniGameCardData* GetCardByDeckCardId(::System::Int32 B6A73E03F4E8D770)
		{
			return ((::miHoYo::HYG::NpcMiniGameCardData*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_GETCARDBYDECKCARDID_OFFSET))(this, B6A73E03F4E8D770);
		}

		::System::Void RecordAddedDeckCardId(::System::Int32 B6A73E03F4E8D770)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_RECORDADDEDDECKCARDID_OFFSET))(this, B6A73E03F4E8D770);
		}

		::System::Void FinishBackgroundCapture(::System::Boolean B43ACA30C7AD4716, ::System::Int32 B452741881B8A141)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_FINISHBACKGROUNDCAPTURE_OFFSET))(this, B43ACA30C7AD4716, B452741881B8A141);
		}

		::miHoYo::HYG::NpcMiniGameDeckData* GetDeck()
		{
			return ((::miHoYo::HYG::NpcMiniGameDeckData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_GETDECK_OFFSET))(this);
		}

		::System::Void ClickCard(::System::Int32 ECF7EB220CB79792)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_CLICKCARD_OFFSET))(this, ECF7EB220CB79792);
		}

		::System::Void set_LastClickCardId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_SET_LASTCLICKCARDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_CLEARDATA_OFFSET))(this);
		}

		::System::Void HideActiveAvatars()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_HIDEACTIVEAVATARS_OFFSET))(this);
		}

		static ::miHoYo::HYG::NpcMiniGameCardType ConvertBackgroundToType(::miHoYo::HYG::NpcMiniGameCardBackground BE4441BD24C4A744)
		{
			return ((::miHoYo::HYG::NpcMiniGameCardType(*)(::miHoYo::HYG::NpcMiniGameCardBackground))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_CONVERTBACKGROUNDTOTYPE_OFFSET))(BE4441BD24C4A744);
		}

		::System::UInt64 GetCurrentFakeNpcEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_GETCURRENTFAKENPCENTITYGUID_OFFSET))(this);
		}

		::System::Void NormalizeCardData(::miHoYo::HYG::NpcMiniGameCardData* F7A92874C35604D9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NpcMiniGameCardData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_NORMALIZECARDDATA_OFFSET))(this, F7A92874C35604D9);
		}

		::System::Int32 get_LastClickCardId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_GET_LASTCLICKCARDID_OFFSET))(this);
		}

		::System::Void RecordAndHideEntityTree(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_RECORDANDHIDEENTITYTREE_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Boolean RemoveDeck()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_REMOVEDECK_OFFSET))(this);
		}

		::System::Void RequestBackgroundCapture(::System::Int32 B452741881B8A141)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_REQUESTBACKGROUNDCAPTURE_OFFSET))(this, B452741881B8A141);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_ONDESTROY_OFFSET))(this);
		}

		::System::Void ClearDecks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_CLEARDECKS_OFFSET))(this);
		}

		::System::Boolean AddCard(::miHoYo::HYG::NpcMiniGameCardData* F7A92874C35604D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::NpcMiniGameCardData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_ADDCARD_OFFSET))(this, F7A92874C35604D9);
		}

		::System::Void CreateTempPlayer(::UnityEngine::Transform* EBA3A9003FBEF59F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_CREATETEMPPLAYER_OFFSET))(this, EBA3A9003FBEF59F);
		}

		::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::NpcMiniGameDeckData*>* GetAllDecks()
		{
			return ((::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::NpcMiniGameDeckData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_GETALLDECKS_OFFSET))(this);
		}

		::System::Void ClearLastCardUpdates()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_CLEARLASTCARDUPDATES_OFFSET))(this);
		}

		::System::Void SetDeckTitle(::System::String* A19FC006DDA68046, ::System::Collections::Generic::IList_1<::System::String*>* FE4AF7EAD34A10C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::IList_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_SETDECKTITLE_OFFSET))(this, A19FC006DDA68046, FE4AF7EAD34A10C5);
		}

		static ::System::Void DestroyTexture(::UnityEngine::RenderTexture* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_DESTROYTEXTURE_OFFSET))(B8D498C47B287F78);
		}

		::System::Boolean ModifyDeck(::System::String* F78F800C34DDD04C, ::System::Collections::Generic::IList_1<::miHoYo::HYG::NpcMiniGameCardData*>* E3CED01B26B4A508, ::System::Boolean& ED6178FEB3A2D81D, ::System::Boolean& F363065D30577BD9, ::System::Boolean& A23CC77299BA24F1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Collections::Generic::IList_1<::miHoYo::HYG::NpcMiniGameCardData*>*, ::System::Boolean&, ::System::Boolean&, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_MODIFYDECK_OFFSET))(this, F78F800C34DDD04C, E3CED01B26B4A508, ED6178FEB3A2D81D, F363065D30577BD9, A23CC77299BA24F1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::NpcMiniGameCardData*>* GetDeckCards()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::NpcMiniGameCardData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_GETDECKCARDS_OFFSET))(this);
		}

		::System::Void DestroyTempPlayer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_DESTROYTEMPPLAYER_OFFSET))(this);
		}

		::System::Void RecordRemovedDeckCardId(::System::Int32 B6A73E03F4E8D770)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_RECORDREMOVEDDECKCARDID_OFFSET))(this, B6A73E03F4E8D770);
		}
	};
}
