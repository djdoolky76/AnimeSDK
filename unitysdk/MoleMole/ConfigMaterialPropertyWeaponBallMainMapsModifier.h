#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigMaterialPropertyModifier.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueColor.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueFloat.h"
#include "unitysdk/UnityEngine/Color.h"

class BHHCBJIJOAH;

#define MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_DOAFTERONENTER_OFFSET UNITYSDK_OFFSET(0x1AB313A0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_DOONENTER_OFFSET UNITYSDK_OFFSET(0x1AB31280)
#define MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_DOWARMUP_OFFSET UNITYSDK_OFFSET(0x1AB32240)
#define MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_PREPAREONENTER_OFFSET UNITYSDK_OFFSET(0x1AB30F90)
#define MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_PREPAREONEXIT_OFFSET UNITYSDK_OFFSET(0x1AB31520)
#define MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_PROCESSENTER_OFFSET UNITYSDK_OFFSET(0x1AB31400)
#define MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_PROCESSEXIT_OFFSET UNITYSDK_OFFSET(0x1AB31590)
#define MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_PROCESSKEEP_OFFSET UNITYSDK_OFFSET(0x1AB31A20)
#define MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_SYNCENABLES_OFFSET UNITYSDK_OFFSET(0x1AB31890)
#define MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_SYNCVALUES_OFFSET UNITYSDK_OFFSET(0x1AB31750)
#define MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB322D0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyWeaponBallMainMapsModifier_TypeDefinitionIndex = 48709;

	class ConfigMaterialPropertyWeaponBallMainMapsModifier : public ::MoleMole::ConfigMaterialPropertyModifier
	{
	public:
		::UnityEngine::Color _BaseColorRef; // 0x48
		::MoleMole::MaterialPropertyModifierValueFloat _Metallic; // 0x58
		::System::Single _MetallicRef; // 0x60
		::MoleMole::MaterialPropertyModifierValueColor _BaseColor; // 0x64
		::MoleMole::MaterialPropertyModifierValueFloat _Smoothness; // 0x78
		::System::Single _MetallicDefault; // 0x80
		::System::Single _SmoothnessRef; // 0x84
		::System::Single _SmoothnessDefault; // 0x88
		::UnityEngine::Color _BaseColorDefault; // 0x8C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void PrepareOnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_PREPAREONENTER_OFFSET))(this);
		}

		::System::Void DoOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_DOONENTER_OFFSET))(this, instance);
		}

		::System::Void DoAfterOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_DOAFTERONENTER_OFFSET))(this, instance);
		}

		::System::Void ProcessEnter(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_PROCESSENTER_OFFSET))(this, instance, timer);
		}

		::System::Void PrepareOnExit(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_PREPAREONEXIT_OFFSET))(this, instance);
		}

		::System::Void ProcessExit(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_PROCESSEXIT_OFFSET))(this, instance, timer);
		}

		::System::Void SyncValues(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_SYNCVALUES_OFFSET))(this, instance);
		}

		::System::Void SyncEnables(::BHHCBJIJOAH* instance, ::System::Boolean stop)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_SYNCENABLES_OFFSET))(this, instance, stop);
		}

		::System::Void ProcessKeep(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_PROCESSKEEP_OFFSET))(this, instance, timer);
		}

		::System::Void DoWarmUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYWEAPONBALLMAINMAPSMODIFIER_DOWARMUP_OFFSET))(this);
		}
	};
}
