#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F205E1D8E22DFDE7.h"
#include "unitysdk/miHoYo/HYG/Entities/EICObjectTemplate.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class B5965ABF69BEAE50;
class B5BC5960FD0E048B;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define MIHOYO_HYG_ENTITIES_EICPORTAL_ARMIFCAROUTSIDE_OFFSET UNITYSDK_OFFSET(0xB2C8230)
#define MIHOYO_HYG_ENTITIES_EICPORTAL_CLEARTRIGGERZONE_OFFSET UNITYSDK_OFFSET(0xB2C7600)
#define MIHOYO_HYG_ENTITIES_EICPORTAL_CREATETRIGGERZONE_OFFSET UNITYSDK_OFFSET(0xB2C7340)
#define MIHOYO_HYG_ENTITIES_EICPORTAL_DOCOMPONENTSSETUP_OFFSET UNITYSDK_OFFSET(0xB2C6F20)
#define MIHOYO_HYG_ENTITIES_EICPORTAL_GET_DEFAULTTRIGGERSIZE_OFFSET UNITYSDK_OFFSET(0xB2C7300)
#define MIHOYO_HYG_ENTITIES_EICPORTAL_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xB2C6BD0)
#define MIHOYO_HYG_ENTITIES_EICPORTAL_ONCARENTERTRIGGER_OFFSET UNITYSDK_OFFSET(0xB2C6420)
#define MIHOYO_HYG_ENTITIES_EICPORTAL_ONCAREXITTRIGGER_OFFSET UNITYSDK_OFFSET(0xB2C77F0)
#define MIHOYO_HYG_ENTITIES_EICPORTAL_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xB2C8A00)
#define MIHOYO_HYG_ENTITIES_EICPORTAL_ONENTITYREADY_OFFSET UNITYSDK_OFFSET(0xB2C6730)
#define MIHOYO_HYG_ENTITIES_EICPORTAL_ONINIT_OFFSET UNITYSDK_OFFSET(0xB2C8140)
#define MIHOYO_HYG_ENTITIES_EICPORTAL_ONRESET_OFFSET UNITYSDK_OFFSET(0xB2C8930)
#define MIHOYO_HYG_ENTITIES_EICPORTAL_READFROM_OFFSET UNITYSDK_OFFSET(0xB2C7A00)
#define MIHOYO_HYG_ENTITIES_EICPORTAL_REFRESH_OFFSET UNITYSDK_OFFSET(0xB2C6AB0)
#define MIHOYO_HYG_ENTITIES_EICPORTAL_TRYUSEPORTALIFCARINSIDEAFTERRECONNECT_OFFSET UNITYSDK_OFFSET(0xB2C8C70)
#define MIHOYO_HYG_ENTITIES_EICPORTAL_WRITETO_OFFSET UNITYSDK_OFFSET(0xB2C7240)
#define MIHOYO_HYG_ENTITIES_EICPORTAL__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2C6E80)
#define MIHOYO_HYG_ENTITIES_EICPORTAL__CTOR_OFFSET UNITYSDK_OFFSET(0xB2C6ED0)
#define MIHOYO_HYG_ENTITIES_EICPORTAL___IFIXBASEPROXY_DOCOMPONENTSSETUP_OFFSET UNITYSDK_OFFSET(0xB2C7330)
#define MIHOYO_HYG_ENTITIES_EICPORTAL___IFIXBASEPROXY_ONBEGINPLAY_OFFSET UNITYSDK_OFFSET(0xB2C6410)
#define MIHOYO_HYG_ENTITIES_EICPORTAL___IFIXBASEPROXY_ONENDPLAY_OFFSET UNITYSDK_OFFSET(0xB2C8220)
#define MIHOYO_HYG_ENTITIES_EICPORTAL___IFIXBASEPROXY_ONENTITYREADY_OFFSET UNITYSDK_OFFSET(0xB2C6BC0)
#define MIHOYO_HYG_ENTITIES_EICPORTAL___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xB2C7320)
#define MIHOYO_HYG_ENTITIES_EICPORTAL___IFIXBASEPROXY_ONRESET_OFFSET UNITYSDK_OFFSET(0xB2C89F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICPortal_TypeDefinitionIndex = 6967;

	class EICPortal : public ::miHoYo::HYG::Entities::EICObjectTemplate
	{
	public:
		static ::System::Collections::Generic::List_1<::System::UInt64>** StaticGet__overlappingGuids()
		{
			return (::System::Collections::Generic::List_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(EICPortal_TypeDefinitionIndex)->GetStaticField(0xC148, 2);
		}
		::UnityEngine::GameObject* _triggerGo; // 0xC0
		::UnityEngine::Collider* _triggerCollider; // 0xC8
		::B5965ABF69BEAE50* _lcCollider; // 0xD0
		::System::Int64 _vfx; // 0xD8
		::F205E1D8E22DFDE7 _triggerHandle; // 0xE0
		::System::Int32 runtimeUIEntryIndex; // 0xE4
		::System::Boolean _armed; // 0xE8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL___IFIXBASEPROXY_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Void OnCarEnterTrigger(::miHoYo::HYG::Entities::Entity BC41702980BD94F6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL_ONCARENTERTRIGGER_OFFSET))(this, BC41702980BD94F6);
		}

		::System::Void OnEntityReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL_ONENTITYREADY_OFFSET))(this);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL_REFRESH_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEntityReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL___IFIXBASEPROXY_ONENTITYREADY_OFFSET))(this);
		}

		::System::Void OnBeginPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL_ONBEGINPLAY_OFFSET))(this);
		}

		::System::Void DoComponentsSetup(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL_DOCOMPONENTSSETUP_OFFSET))(this, BA09019C228BCFC9);
		}

		::System::Void WriteTo(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
		{
			return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL_WRITETO_OFFSET))(this, F6F32CF7A4B970B5);
		}

		static ::UnityEngine::Vector3 get_DefaultTriggerSize()
		{
			return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL_GET_DEFAULTTRIGGERSIZE_OFFSET))();
		}

		::System::Void __iFixBaseProxy_OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL___IFIXBASEPROXY_ONINIT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoComponentsSetup(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL___IFIXBASEPROXY_DOCOMPONENTSSETUP_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CreateTriggerZone(::UnityEngine::Vector3 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL_CREATETRIGGERZONE_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::System::Void OnCarExitTrigger(::miHoYo::HYG::Entities::Entity F90756D5A99124DB)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL_ONCAREXITTRIGGER_OFFSET))(this, F90756D5A99124DB);
		}

		::System::Void ClearTriggerZone()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL_CLEARTRIGGERZONE_OFFSET))(this);
		}

		::System::Void ReadFrom(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
		{
			return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL_READFROM_OFFSET))(this, F6F32CF7A4B970B5);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL_ONINIT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL___IFIXBASEPROXY_ONENDPLAY_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ArmIfCarOutside()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL_ARMIFCAROUTSIDE_OFFSET))(this);
		}

		::System::Void OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL_ONRESET_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL___IFIXBASEPROXY_ONRESET_OFFSET))(this);
		}

		::System::Void OnEndPlay(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL_ONENDPLAY_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void TryUsePortalIfCarInsideAfterReconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPORTAL_TRYUSEPORTALIFCARINSIDEAFTERRECONNECT_OFFSET))(this);
		}
	};
}
