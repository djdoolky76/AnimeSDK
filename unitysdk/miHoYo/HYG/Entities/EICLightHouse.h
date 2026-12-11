#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICObjectTemplate.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class A31361E991C8D372;
class B5BC5960FD0E048B;
class F14153724FBB4353;
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class LightHouseMaterialView; }
namespace miHoYo::HYG::Entities::GameplayEvents { class LCGameplayEvent; }

#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_APPLYLOCKEDSTATE_OFFSET UNITYSDK_OFFSET(0xACDAB90)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_APPLYMATERIAL_OFFSET UNITYSDK_OFFSET(0xACDA270)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_APPLYUNLOCKEDSTATE_OFFSET UNITYSDK_OFFSET(0xACDA4B0)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_GET_DISTOCAR_OFFSET UNITYSDK_OFFSET(0xACDB150)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_GET_ISRADARTRACKABLE_OFFSET UNITYSDK_OFFSET(0xACDA4A0)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_INITMATERIALSWITCH_OFFSET UNITYSDK_OFFSET(0xACDAED0)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_ONATLNOTIFY_OFFSET UNITYSDK_OFFSET(0xACDA7C0)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xACDB7F0)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xACDAC60)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_ONINIT_OFFSET UNITYSDK_OFFSET(0xACDB3E0)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_ONOBJECTINSTANTIATED_OFFSET UNITYSDK_OFFSET(0xACDB5B0)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_ONRESET_OFFSET UNITYSDK_OFFSET(0xACDB280)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_READFROM_OFFSET UNITYSDK_OFFSET(0xACDB720)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_RELEASEMAINRENDERERHANDLE_OFFSET UNITYSDK_OFFSET(0xACDA180)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_RESETMATERIALSWITCH_OFFSET UNITYSDK_OFFSET(0xACDA570)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_RESOLVEMAINRENDERER_OFFSET UNITYSDK_OFFSET(0xACD9EA0)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_RESTOREMATERIAL_OFFSET UNITYSDK_OFFSET(0xACDB160)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_SET_DISTOCAR_OFFSET UNITYSDK_OFFSET(0xACDAC50)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_WRITETO_OFFSET UNITYSDK_OFFSET(0xACDB340)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE__CTOR_OFFSET UNITYSDK_OFFSET(0xACDB7D0)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE___IFIXBASEPROXY_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xACDA7B0)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE___IFIXBASEPROXY_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xACDB7C0)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xACDAEC0)
#define MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE___IFIXBASEPROXY_ONRESET_OFFSET UNITYSDK_OFFSET(0xACDB5A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICLightHouse_TypeDefinitionIndex = 4895;

	class EICLightHouse : public ::miHoYo::HYG::Entities::EICObjectTemplate
	{
	public:
		// static const ::System::String* LockedEventName; // 0x0
		// static const ::System::String* UnlockEventName; // 0x0
		::F14153724FBB4353* _mainRendererHandle; // 0xC0
		::miHoYo::HYG::Entities::LightHouseMaterialView* _materialView; // 0xC8
		::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent* _lcGameplayEvent; // 0xD0
		::A31361E991C8D372* _lcRoot; // 0xD8
		::System::Int32 runtimeUIEntryIndex; // 0xE0
		::System::Byte _padding0[0x4];
		::System::Int64 _vfx; // 0xE8
		::System::Boolean _isLocked; // 0xF0
		::System::Byte _padding1[0x3];
		::System::Single _DisToCar_k__BackingField; // 0xF4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE__CTOR_OFFSET))(this);
		}

		::System::Void ResolveMainRenderer(::UnityEngine::Transform* F42A32982A841AED)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_RESOLVEMAINRENDERER_OFFSET))(this, F42A32982A841AED);
		}

		::System::Boolean get_IsRadarTrackable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_GET_ISRADARTRACKABLE_OFFSET))(this);
		}

		::System::Void ApplyUnlockedState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_APPLYUNLOCKEDSTATE_OFFSET))(this);
		}

		::System::Void ResetMaterialSwitch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_RESETMATERIALSWITCH_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE___IFIXBASEPROXY_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Void OnAtlNotify(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_ONATLNOTIFY_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
		}

		::System::Void set_DisToCar(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_SET_DISTOCAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ApplyMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_APPLYMATERIAL_OFFSET))(this);
		}

		::System::Void OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_ONENDPLAY_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void __iFixBaseProxy_OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE___IFIXBASEPROXY_ONINIT_OFFSET))(this);
		}

		::System::Void InitMaterialSwitch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_INITMATERIALSWITCH_OFFSET))(this);
		}

		::System::Single get_DisToCar()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_GET_DISTOCAR_OFFSET))(this);
		}

		::System::Void RestoreMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_RESTOREMATERIAL_OFFSET))(this);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_ONRESET_OFFSET))(this);
		}

		::System::Void ReleaseMainRendererHandle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_RELEASEMAINRENDERERHANDLE_OFFSET))(this);
		}

		::System::Void WriteTo(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
		{
			return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_WRITETO_OFFSET))(this, F6F32CF7A4B970B5);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_ONINIT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE___IFIXBASEPROXY_ONRESET_OFFSET))(this);
		}

		::System::Void OnObjectInstantiated(::FB606731043CA770 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_ONOBJECTINSTANTIATED_OFFSET))(this, E60C781D5FF2FD9B);
		}

		::System::Void ReadFrom(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
		{
			return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_READFROM_OFFSET))(this, F6F32CF7A4B970B5);
		}

		::System::Void __iFixBaseProxy_OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE___IFIXBASEPROXY_ONENDPLAY_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Void ApplyLockedState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLIGHTHOUSE_APPLYLOCKEDSTATE_OFFSET))(this);
		}
	};
}
