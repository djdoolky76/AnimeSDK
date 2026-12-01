#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigMaterialPropertyModifier.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueBool.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueColor.h"

class BHHCBJIJOAH;

#define MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_DOAFTERONENTER_OFFSET UNITYSDK_OFFSET(0x1C297EA0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_DOONENTER_OFFSET UNITYSDK_OFFSET(0x1C297DE0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_DOWARMUP_OFFSET UNITYSDK_OFFSET(0x1C298D00)
#define MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_PREPAREONENTER_OFFSET UNITYSDK_OFFSET(0x1C297C80)
#define MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_PREPAREONEXIT_OFFSET UNITYSDK_OFFSET(0x1C297F90)
#define MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_PROCESSENTER_OFFSET UNITYSDK_OFFSET(0x1C297F00)
#define MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_PROCESSEXIT_OFFSET UNITYSDK_OFFSET(0x1C297FD0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_PROCESSKEEP_OFFSET UNITYSDK_OFFSET(0x1C2983C0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_SYNCENABLES_OFFSET UNITYSDK_OFFSET(0x1C298230)
#define MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_SYNCVALUES_OFFSET UNITYSDK_OFFSET(0x1C2980C0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C298D90)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyRimGlowModifier_TypeDefinitionIndex = 40623;

	class ConfigMaterialPropertyRimGlowModifier : public ::MoleMole::ConfigMaterialPropertyModifier
	{
	public:
		::MoleMole::MaterialPropertyModifierValueBool _RimGlow; // 0x48
		::System::Byte _padding0[0x1];
		::MoleMole::MaterialPropertyModifierValueColor _RimGlowLightColor; // 0x4C
		::MoleMole::MaterialPropertyModifierValueColor _RimGlowShadowColor; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void PrepareOnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_PREPAREONENTER_OFFSET))(this);
		}

		::System::Void DoOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_DOONENTER_OFFSET))(this, instance);
		}

		::System::Void DoAfterOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_DOAFTERONENTER_OFFSET))(this, instance);
		}

		::System::Void ProcessEnter(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_PROCESSENTER_OFFSET))(this, instance, timer);
		}

		::System::Void PrepareOnExit(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_PREPAREONEXIT_OFFSET))(this, instance);
		}

		::System::Void ProcessExit(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_PROCESSEXIT_OFFSET))(this, instance, timer);
		}

		::System::Void SyncValues(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_SYNCVALUES_OFFSET))(this, instance);
		}

		::System::Void SyncEnables(::BHHCBJIJOAH* instance, ::System::Boolean stop)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_SYNCENABLES_OFFSET))(this, instance, stop);
		}

		::System::Void ProcessKeep(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_PROCESSKEEP_OFFSET))(this, instance, timer);
		}

		::System::Void DoWarmUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYRIMGLOWMODIFIER_DOWARMUP_OFFSET))(this);
		}
	};
}
