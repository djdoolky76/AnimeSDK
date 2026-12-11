#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F205E1D8E22DFDE7.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStateHint.h"
#include "unitysdk/miHoYo/HYG/Entities/EICGameplayEbpHostBase.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/ButtonPressedInfo.h"

class B208B2AF927F538C;
class B5965ABF69BEAE50;
class EBD108B13962B034;
class F7FC340B85A95954;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EICCar_CarData; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCStateManager; }
namespace miHoYo::HYG::StarSea { class CarController; }

#define MIHOYO_HYG_ENTITIES_EICCAR_APPLYMOVEINPUTTOCONTROLLER_OFFSET UNITYSDK_OFFSET(0xD129110)
#define MIHOYO_HYG_ENTITIES_EICCAR_BEGINCHECKSTARDOOR_OFFSET UNITYSDK_OFFSET(0xD12B9A0)
#define MIHOYO_HYG_ENTITIES_EICCAR_CANHANDLE_OFFSET UNITYSDK_OFFSET(0xD12B800)
#define MIHOYO_HYG_ENTITIES_EICCAR_CLEARTRIGGER_OFFSET UNITYSDK_OFFSET(0xD1278B0)
#define MIHOYO_HYG_ENTITIES_EICCAR_DOCARUNLOCKANDGOISLAND_OFFSET UNITYSDK_OFFSET(0xD126F30)
#define MIHOYO_HYG_ENTITIES_EICCAR_DOCOMPONENTSSETUP_OFFSET UNITYSDK_OFFSET(0xD127740)
#define MIHOYO_HYG_ENTITIES_EICCAR_DOGOISLANDDIRECTLY_OFFSET UNITYSDK_OFFSET(0xD12B220)
#define MIHOYO_HYG_ENTITIES_EICCAR_DOINTERACTISLAND_OFFSET UNITYSDK_OFFSET(0xD1274F0)
#define MIHOYO_HYG_ENTITIES_EICCAR_DOINTERACTLIGHTHOUSE_OFFSET UNITYSDK_OFFSET(0xD127EB0)
#define MIHOYO_HYG_ENTITIES_EICCAR_DOINTERACTPORTAL_OFFSET UNITYSDK_OFFSET(0xD1271C0)
#define MIHOYO_HYG_ENTITIES_EICCAR_DOINTERACTSTARDOOR_OFFSET UNITYSDK_OFFSET(0xD127D60)
#define MIHOYO_HYG_ENTITIES_EICCAR_ENSURE_OFFSET UNITYSDK_OFFSET(0xD12B5E0)
#define MIHOYO_HYG_ENTITIES_EICCAR_GETPASSENGERSOCKETNAME_OFFSET UNITYSDK_OFFSET(0xD129AE0)
#define MIHOYO_HYG_ENTITIES_EICCAR_GET_CARCONTROLLER_OFFSET UNITYSDK_OFFSET(0xD126DD0)
#define MIHOYO_HYG_ENTITIES_EICCAR_GET_ENVGO_OFFSET UNITYSDK_OFFSET(0xD129000)
#define MIHOYO_HYG_ENTITIES_EICCAR_GET_TARGETSTARGATEGUID_OFFSET UNITYSDK_OFFSET(0xD129BF0)
#define MIHOYO_HYG_ENTITIES_EICCAR_HANDLE_OFFSET UNITYSDK_OFFSET(0xD127AB0)
#define MIHOYO_HYG_ENTITIES_EICCAR_ISMOVEALLOWED_OFFSET UNITYSDK_OFFSET(0xD128110)
#define MIHOYO_HYG_ENTITIES_EICCAR_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xD129E80)
#define MIHOYO_HYG_ENTITIES_EICCAR_ONCOLLIDERSUPDATED_OFFSET UNITYSDK_OFFSET(0xD12B050)
#define MIHOYO_HYG_ENTITIES_EICCAR_ONDESTROYINGCOLLIDERS_OFFSET UNITYSDK_OFFSET(0xD12A1C0)
#define MIHOYO_HYG_ENTITIES_EICCAR_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xD1267C0)
#define MIHOYO_HYG_ENTITIES_EICCAR_ONENTITYREADY_OFFSET UNITYSDK_OFFSET(0xD12A270)
#define MIHOYO_HYG_ENTITIES_EICCAR_ONINIT_OFFSET UNITYSDK_OFFSET(0xD12B340)
#define MIHOYO_HYG_ENTITIES_EICCAR_ONRESET_OFFSET UNITYSDK_OFFSET(0xD1281C0)
#define MIHOYO_HYG_ENTITIES_EICCAR_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xD1297F0)
#define MIHOYO_HYG_ENTITIES_EICCAR_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xD129F60)
#define MIHOYO_HYG_ENTITIES_EICCAR_PROJECTVECTOR_OFFSET UNITYSDK_OFFSET(0xD129C10)
#define MIHOYO_HYG_ENTITIES_EICCAR_RECORDTARGETSTARGATEFROMLOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xD12AE70)
#define MIHOYO_HYG_ENTITIES_EICCAR_RESETCARCONTROLLER_OFFSET UNITYSDK_OFFSET(0xD1272E0)
#define MIHOYO_HYG_ENTITIES_EICCAR_SETCARLIGHTSTATE_OFFSET UNITYSDK_OFFSET(0xD128430)
#define MIHOYO_HYG_ENTITIES_EICCAR_SETMOVELOCKED_OFFSET UNITYSDK_OFFSET(0xD12B740)
#define MIHOYO_HYG_ENTITIES_EICCAR_SET_CARCONTROLLER_OFFSET UNITYSDK_OFFSET(0xD129C00)
#define MIHOYO_HYG_ENTITIES_EICCAR_SET_TARGETSTARGATEGUID_OFFSET UNITYSDK_OFFSET(0xD128420)
#define MIHOYO_HYG_ENTITIES_EICCAR_TICKANIM_OFFSET UNITYSDK_OFFSET(0xD1295F0)
#define MIHOYO_HYG_ENTITIES_EICCAR_TICK_OFFSET UNITYSDK_OFFSET(0xD1285C0)
#define MIHOYO_HYG_ENTITIES_EICCAR_TRYGETSLOTATLTAG_OFFSET UNITYSDK_OFFSET(0xD129D30)
#define MIHOYO_HYG_ENTITIES_EICCAR__CCTOR_OFFSET UNITYSDK_OFFSET(0xD1297C0)
#define MIHOYO_HYG_ENTITIES_EICCAR__CTOR_OFFSET UNITYSDK_OFFSET(0xD12B680)
#define MIHOYO_HYG_ENTITIES_EICCAR___IFIXBASEPROXY_DOCOMPONENTSSETUP_OFFSET UNITYSDK_OFFSET(0xD1274E0)
#define MIHOYO_HYG_ENTITIES_EICCAR___IFIXBASEPROXY_ENSURE_OFFSET UNITYSDK_OFFSET(0xD1267B0)
#define MIHOYO_HYG_ENTITIES_EICCAR___IFIXBASEPROXY_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xD127730)
#define MIHOYO_HYG_ENTITIES_EICCAR___IFIXBASEPROXY_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xD129AD0)
#define MIHOYO_HYG_ENTITIES_EICCAR___IFIXBASEPROXY_ONENTITYREADY_OFFSET UNITYSDK_OFFSET(0xD12B730)
#define MIHOYO_HYG_ENTITIES_EICCAR___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xD12B5D0)
#define MIHOYO_HYG_ENTITIES_EICCAR___IFIXBASEPROXY_ONRESET_OFFSET UNITYSDK_OFFSET(0xD12B040)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICCar_TypeDefinitionIndex = 17369;

	class EICCar : public ::miHoYo::HYG::Entities::EICGameplayEbpHostBase
	{
	public:
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_BoatATLTag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EICCar_TypeDefinitionIndex)->GetStaticField(0x9214, 1);
		}
		// static const ::System::Int32 PassengerSlotCount = 0x3; // 0x0
		::UnityEngine::Transform* _carLight; // 0xC0
		::miHoYo::HYG::ATL::ATLStateHint _atlHint; // 0xC8
		::UnityEngine::GameObject* _envGo; // 0xF0
		::miHoYo::HYG::Entities::EICCar_CarData* carData; // 0xF8
		::miHoYo::HYG::StarSea::CarController* _carController; // 0x100
		::F7FC340B85A95954* _moveInputConverter; // 0x108
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* _inRangeTriggers; // 0x110
		::B208B2AF927F538C* _lcAtl; // 0x118
		::miHoYo::HYG::Entities::LCStateManager* _lcStateManager; // 0x120
		::Il2CppArray<::miHoYo::HYG::GameplayTags::GameplayTag>* _slotAtlTags; // 0x128
		::B5965ABF69BEAE50* _lcCollider; // 0x130
		::EBD108B13962B034* _interactorCmpt; // 0x138
		::System::UInt64 _TargetStarGateGuid_k__BackingField; // 0x140
		::System::Boolean _carLightState; // 0x148
		::System::Boolean _envGoResolved; // 0x149
		::System::Boolean _carControllerResolved; // 0x14A
		::System::Byte _padding0[0x1];
		::F205E1D8E22DFDE7 _triggerHandle; // 0x14C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR__CTOR_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_Ensure()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR___IFIXBASEPROXY_ENSURE_OFFSET))(this);
		}

		::System::Void OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_ONENDPLAY_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void DoCarUnlockAndGoIsland(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_DOCARUNLOCKANDGOISLAND_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void DoInteractPortal(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_DOINTERACTPORTAL_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void ResetCarController()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_RESETCARCONTROLLER_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoComponentsSetup(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR___IFIXBASEPROXY_DOCOMPONENTSSETUP_OFFSET))(this, BB578268137759BE);
		}

		::System::Void DoInteractIsland(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_DOINTERACTISLAND_OFFSET))(this, AB86B43DFE29D347);
		}

		::miHoYo::HYG::StarSea::CarController* get_CarController()
		{
			return ((::miHoYo::HYG::StarSea::CarController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_GET_CARCONTROLLER_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR___IFIXBASEPROXY_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Void DoComponentsSetup(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_DOCOMPONENTSSETUP_OFFSET))(this, BA09019C228BCFC9);
		}

		::System::Void ClearTrigger()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_CLEARTRIGGER_OFFSET))(this);
		}

		::System::Void Handle(::miHoYo::HYG::Entities::ButtonPressedInfo B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ButtonPressedInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_HANDLE_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Boolean IsMoveAllowed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_ISMOVEALLOWED_OFFSET))(this);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_ONRESET_OFFSET))(this);
		}

		::System::Void set_TargetStarGateGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_SET_TARGETSTARGATEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetCarLightState(::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_SETCARLIGHTSTATE_OFFSET))(this, A28AE8E25EF04884);
		}

		::System::Void Tick(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_TICK_OFFSET))(this, E137857F053F828C);
		}

		::System::Void OnTriggerEnter(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_ONTRIGGERENTER_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void __iFixBaseProxy_OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR___IFIXBASEPROXY_ONENDPLAY_OFFSET))(this, BB578268137759BE);
		}

		static ::System::String* GetPassengerSocketName(::System::Int32 ECA37EE6E340211F)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_GETPASSENGERSOCKETNAME_OFFSET))(ECA37EE6E340211F);
		}

		::System::UInt64 get_TargetStarGateGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_GET_TARGETSTARGATEGUID_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_EnvGo()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_GET_ENVGO_OFFSET))(this);
		}

		::System::Void set_CarController(::miHoYo::HYG::StarSea::CarController* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::StarSea::CarController*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_SET_CARCONTROLLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ApplyMoveInputToController(::miHoYo::HYG::StarSea::CarController* AF695DCE18018D47)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::StarSea::CarController*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_APPLYMOVEINPUTTOCONTROLLER_OFFSET))(this, AF695DCE18018D47);
		}

		::System::Boolean TryGetSlotAtlTag(::System::Int32 ECA37EE6E340211F, ::miHoYo::HYG::GameplayTags::GameplayTag& AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_TRYGETSLOTATLTAG_OFFSET))(this, ECA37EE6E340211F, AF861BD530DB4C30);
		}

		::System::Void DoInteractStarDoor(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_DOINTERACTSTARDOOR_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Void OnTriggerExit(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_ONTRIGGEREXIT_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void OnDestroyingColliders(::System::Collections::Generic::List_1<::UnityEngine::Collider*>* B7B77F0EC0979E37)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_ONDESTROYINGCOLLIDERS_OFFSET))(this, B7B77F0EC0979E37);
		}

		::System::Void OnEntityReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_ONENTITYREADY_OFFSET))(this);
		}

		::System::Void DoInteractLightHouse(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_DOINTERACTLIGHTHOUSE_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void RecordTargetStarGateFromLocalPlayer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_RECORDTARGETSTARGATEFROMLOCALPLAYER_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR___IFIXBASEPROXY_ONRESET_OFFSET))(this);
		}

		::System::Void OnCollidersUpdated(::System::Collections::Generic::List_1<::UnityEngine::Collider*>* B7B77F0EC0979E37)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Collider*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_ONCOLLIDERSUPDATED_OFFSET))(this, B7B77F0EC0979E37);
		}

		::System::Void DoGoIslandDirectly(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_DOGOISLANDDIRECTLY_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_ONINIT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR___IFIXBASEPROXY_ONINIT_OFFSET))(this);
		}

		::System::Boolean Ensure()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_ENSURE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEntityReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR___IFIXBASEPROXY_ONENTITYREADY_OFFSET))(this);
		}

		::System::Void SetMoveLocked(::System::Boolean A237F0C3188E6B27)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_SETMOVELOCKED_OFFSET))(this, A237F0C3188E6B27);
		}

		static ::UnityEngine::Vector2 ProjectVector(::UnityEngine::Vector2 E127E220E7FA5ED0, ::UnityEngine::Vector2 BF834F5665C88EA2)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_PROJECTVECTOR_OFFSET))(E127E220E7FA5ED0, BF834F5665C88EA2);
		}

		::System::Boolean CanHandle(::miHoYo::HYG::Entities::ButtonPressedInfo B3024CD6CFE45067)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::ButtonPressedInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_CANHANDLE_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void BeginCheckStarDoor(::miHoYo::HYG::Entities::Entity A460C27960D12F3B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_BEGINCHECKSTARDOOR_OFFSET))(this, A460C27960D12F3B);
		}

		::System::Void TickAnim(::System::Single F57C317D7424105D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCAR_TICKANIM_OFFSET))(this, F57C317D7424105D);
		}
	};
}
