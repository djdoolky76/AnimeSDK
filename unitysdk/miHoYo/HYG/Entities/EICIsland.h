#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F1F685904B0FA58E.h"
#include "unitysdk/miHoYo/HYG/Entities/EICGameplayEbpHostBase.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/A9764233F21D3549.h"
#include "unitysdk/BDBAC4CF0E741AE7.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarIslandIconCfg.h"

class B5BC5960FD0E048B;
namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }
namespace miHoYo::HYG::StarSea { class StarSeaManagerV2_IslandBubbleInfo; }

#define MIHOYO_HYG_ENTITIES_EICISLAND_DOCOMPONENTSSETUP_OFFSET UNITYSDK_OFFSET(0xCFADBB0)
#define MIHOYO_HYG_ENTITIES_EICISLAND_GETBUBBLEINFO_OFFSET UNITYSDK_OFFSET(0xCFAEFF0)
#define MIHOYO_HYG_ENTITIES_EICISLAND_GETSTATE_OFFSET UNITYSDK_OFFSET(0xCFAF810)
#define MIHOYO_HYG_ENTITIES_EICISLAND_GET_DISTOCAR_OFFSET UNITYSDK_OFFSET(0xCFAD9B0)
#define MIHOYO_HYG_ENTITIES_EICISLAND_GET_ISLANDAPPEARANCECFG_OFFSET UNITYSDK_OFFSET(0xCFADF70)
#define MIHOYO_HYG_ENTITIES_EICISLAND_GET_ISRADARTRACKABLE_OFFSET UNITYSDK_OFFSET(0xCFAD180)
#define MIHOYO_HYG_ENTITIES_EICISLAND_GET_ONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xCFADB50)
#define MIHOYO_HYG_ENTITIES_EICISLAND_GET_STARSTYLEID_OFFSET UNITYSDK_OFFSET(0xCFAE0A0)
#define MIHOYO_HYG_ENTITIES_EICISLAND_ISMODELASSETEXIST_OFFSET UNITYSDK_OFFSET(0xCFAD7E0)
#define MIHOYO_HYG_ENTITIES_EICISLAND_MIHOYO_HYG_ENTITIES_ICUSTOMENTITYCMDIMPL_MIHOYO_HYG_ENTITIES_REGISTERONINTERACTABLESTATECHANGED__DO_OFFSET UNITYSDK_OFFSET(0xCFAD9C0)
#define MIHOYO_HYG_ENTITIES_EICISLAND_MIHOYO_HYG_ENTITIES_ICUSTOMENTITYQUERYIMPL_MIHOYO_HYG_ENTITIES_GETCURRENTSTATEQUERY__QUERY_OFFSET UNITYSDK_OFFSET(0xCFAF9C0)
#define MIHOYO_HYG_ENTITIES_EICISLAND_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xCFAF1D0)
#define MIHOYO_HYG_ENTITIES_EICISLAND_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xCFAD580)
#define MIHOYO_HYG_ENTITIES_EICISLAND_ONINIT_OFFSET UNITYSDK_OFFSET(0xCFAF5B0)
#define MIHOYO_HYG_ENTITIES_EICISLAND_ONRESET_OFFSET UNITYSDK_OFFSET(0xCFAEF20)
#define MIHOYO_HYG_ENTITIES_EICISLAND_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xCFAD3F0)
#define MIHOYO_HYG_ENTITIES_EICISLAND_READFROM_OFFSET UNITYSDK_OFFSET(0xCFAF6B0)
#define MIHOYO_HYG_ENTITIES_EICISLAND_REFRESHVISIBILITYBYEMERGENCYSWITCH_OFFSET UNITYSDK_OFFSET(0xCFAEB10)
#define MIHOYO_HYG_ENTITIES_EICISLAND_REFRESH_OFFSET UNITYSDK_OFFSET(0xCFACF20)
#define MIHOYO_HYG_ENTITIES_EICISLAND_RESOLVELOCKEDMODELPATH_OFFSET UNITYSDK_OFFSET(0xCFAE110)
#define MIHOYO_HYG_ENTITIES_EICISLAND_RESOLVESTAGEMODELPATH_OFFSET UNITYSDK_OFFSET(0xCFAD030)
#define MIHOYO_HYG_ENTITIES_EICISLAND_RESOLVEUNLOCKEDMODELPATH_OFFSET UNITYSDK_OFFSET(0xCFAE4B0)
#define MIHOYO_HYG_ENTITIES_EICISLAND_SEEDSTATEFROMSERVERDATA_OFFSET UNITYSDK_OFFSET(0xCFAF400)
#define MIHOYO_HYG_ENTITIES_EICISLAND_SETSTATE_OFFSET UNITYSDK_OFFSET(0xCFAD1D0)
#define MIHOYO_HYG_ENTITIES_EICISLAND_SET_DISTOCAR_OFFSET UNITYSDK_OFFSET(0xCFAF9B0)
#define MIHOYO_HYG_ENTITIES_EICISLAND_SHOULDHIDEBYEMERGENCYSWITCH_OFFSET UNITYSDK_OFFSET(0xCFAECF0)
#define MIHOYO_HYG_ENTITIES_EICISLAND_WRITETO_OFFSET UNITYSDK_OFFSET(0xCFAD8F0)
#define MIHOYO_HYG_ENTITIES_EICISLAND__CCTOR_OFFSET UNITYSDK_OFFSET(0xCFAF8B0)
#define MIHOYO_HYG_ENTITIES_EICISLAND__CTOR_OFFSET UNITYSDK_OFFSET(0xCFADF50)
#define MIHOYO_HYG_ENTITIES_EICISLAND___IFIXBASEPROXY_DOCOMPONENTSSETUP_OFFSET UNITYSDK_OFFSET(0xCFAF990)
#define MIHOYO_HYG_ENTITIES_EICISLAND___IFIXBASEPROXY_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xCFAEFE0)
#define MIHOYO_HYG_ENTITIES_EICISLAND___IFIXBASEPROXY_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xCFAF980)
#define MIHOYO_HYG_ENTITIES_EICISLAND___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xCFADF40)
#define MIHOYO_HYG_ENTITIES_EICISLAND___IFIXBASEPROXY_ONRESET_OFFSET UNITYSDK_OFFSET(0xCFAF9A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICIsland_TypeDefinitionIndex = 17051;

	class EICIsland : public ::miHoYo::HYG::Entities::EICGameplayEbpHostBase
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_FallbackUnlockedModelPaths()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(EICIsland_TypeDefinitionIndex)->GetStaticField(0x10530, 2);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_StateUnlocked()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EICIsland_TypeDefinitionIndex)->GetStaticField(0x9100, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_StateRoot()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EICIsland_TypeDefinitionIndex)->GetStaticField(0x9104, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_StateLocked()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(EICIsland_TypeDefinitionIndex)->GetStaticField(0x9108, 1);
		}
		::miHoYo::HYG::Events::HEvent_1<::F1F685904B0FA58E>* _onStateChanged; // 0xC0
		::System::Single _DisToCar_k__BackingField; // 0xC8
		::miHoYo::HYG::GameplayTags::GameplayTag _currentState; // 0xCC
		::System::Int32 runtimeUIEntryIndex; // 0xD0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND__CCTOR_OFFSET))();
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_REFRESH_OFFSET))(this);
		}

		::System::Boolean get_IsRadarTrackable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_GET_ISRADARTRACKABLE_OFFSET))(this);
		}

		::System::Void SetState(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_SETSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_ONENDPLAY_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		static ::System::Boolean IsModelAssetExist(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_ISMODELASSETEXIST_OFFSET))(F3750C4E81B54C2E);
		}

		::System::Void WriteTo(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
		{
			return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_WRITETO_OFFSET))(this, F6F32CF7A4B970B5);
		}

		::System::Single get_DisToCar()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_GET_DISTOCAR_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_Entities_ICustomEntityCmdImpl_miHoYo_HYG_Entities_RegisterOnInteractableStateChanged__Do(::A9764233F21D3549& BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::A9764233F21D3549&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_MIHOYO_HYG_ENTITIES_ICUSTOMENTITYCMDIMPL_MIHOYO_HYG_ENTITIES_REGISTERONINTERACTABLESTATECHANGED__DO_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void DoComponentsSetup(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_DOCOMPONENTSSETUP_OFFSET))(this, BA09019C228BCFC9);
		}

		::System::Void OnStateEnter(::miHoYo::HYG::GameplayTags::GameplayTag E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_ONSTATEENTER_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void __iFixBaseProxy_OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND___IFIXBASEPROXY_ONINIT_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarIslandIconCfg get_IslandAppearanceCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BStarIslandIconCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_GET_ISLANDAPPEARANCECFG_OFFSET))(this);
		}

		::System::String* ResolveStageModelPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_RESOLVESTAGEMODELPATH_OFFSET))(this);
		}

		::System::Void RefreshVisibilityByEmergencySwitch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_REFRESHVISIBILITYBYEMERGENCYSWITCH_OFFSET))(this);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_ONRESET_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND___IFIXBASEPROXY_ONBEGINPLAY_OFFSET))(this);
		}

		::System::String* ResolveUnlockedModelPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_RESOLVEUNLOCKEDMODELPATH_OFFSET))(this);
		}

		::miHoYo::HYG::StarSea::StarSeaManagerV2_IslandBubbleInfo* GetBubbleInfo()
		{
			return ((::miHoYo::HYG::StarSea::StarSeaManagerV2_IslandBubbleInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_GETBUBBLEINFO_OFFSET))(this);
		}

		::System::Void OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_ONINIT_OFFSET))(this);
		}

		::System::String* ResolveLockedModelPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_RESOLVELOCKEDMODELPATH_OFFSET))(this);
		}

		::System::Void ReadFrom(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
		{
			return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_READFROM_OFFSET))(this, F6F32CF7A4B970B5);
		}

		::System::UInt32 get_StarStyleId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_GET_STARSTYLEID_OFFSET))(this);
		}

		::miHoYo::HYG::Events::HEventSubscriber_1<::F1F685904B0FA58E> get_OnStateChanged()
		{
			return ((::miHoYo::HYG::Events::HEventSubscriber_1<::F1F685904B0FA58E>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_GET_ONSTATECHANGED_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetState()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_GETSTATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND___IFIXBASEPROXY_ONENDPLAY_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean ShouldHideByEmergencySwitch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_SHOULDHIDEBYEMERGENCYSWITCH_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoComponentsSetup(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND___IFIXBASEPROXY_DOCOMPONENTSSETUP_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND___IFIXBASEPROXY_ONRESET_OFFSET))(this);
		}

		::System::Void set_DisToCar(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_SET_DISTOCAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SeedStateFromServerData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_SEEDSTATEFROMSERVERDATA_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_Entities_ICustomEntityQueryImpl_miHoYo_HYG_Entities_GetCurrentStateQuery__Query(::BDBAC4CF0E741AE7& B8F6AA2B7F58BE14)
		{
			return ((::System::Void(*)(::PVOID, ::BDBAC4CF0E741AE7&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICISLAND_MIHOYO_HYG_ENTITIES_ICUSTOMENTITYQUERYIMPL_MIHOYO_HYG_ENTITIES_GETCURRENTSTATEQUERY__QUERY_OFFSET))(this, B8F6AA2B7F58BE14);
		}
	};
}
