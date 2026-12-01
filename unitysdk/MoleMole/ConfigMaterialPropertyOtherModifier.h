#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigMaterialPropertyModifier.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueBool.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueFloat.h"

class BHHCBJIJOAH;

#define MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_DOAFTERONENTER_OFFSET UNITYSDK_OFFSET(0x1DCC90C0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_DOONENTER_OFFSET UNITYSDK_OFFSET(0x1DCC8FD0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_DOWARMUP_OFFSET UNITYSDK_OFFSET(0x1DCC9D00)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_PREPAREONENTER_OFFSET UNITYSDK_OFFSET(0x1DCC8E20)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_PREPAREONEXIT_OFFSET UNITYSDK_OFFSET(0x1DCC91E0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_PROCESSENTER_OFFSET UNITYSDK_OFFSET(0x1DCC9120)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_PROCESSEXIT_OFFSET UNITYSDK_OFFSET(0x1DCC9240)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_PROCESSKEEP_OFFSET UNITYSDK_OFFSET(0x1DCC9670)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_SYNCENABLES_OFFSET UNITYSDK_OFFSET(0x1DCC94E0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_SYNCVALUES_OFFSET UNITYSDK_OFFSET(0x1DCC9390)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCC9D90)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyOtherModifier_TypeDefinitionIndex = 53185;

	class ConfigMaterialPropertyOtherModifier : public ::MoleMole::ConfigMaterialPropertyModifier
	{
	public:
		::MoleMole::MaterialPropertyModifierValueFloat _CurrentColorStagment; // 0x48
		::System::Single _CurrentColorStagmentRef; // 0x50
		::System::Single _CurrentColorStagmentDefault; // 0x54
		::MoleMole::MaterialPropertyModifierValueBool _IgnoreTimeScale; // 0x58
		::MoleMole::MaterialPropertyModifierValueBool _MarkAsVfxMask; // 0x5B

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void PrepareOnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_PREPAREONENTER_OFFSET))(this);
		}

		::System::Void DoOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_DOONENTER_OFFSET))(this, instance);
		}

		::System::Void DoAfterOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_DOAFTERONENTER_OFFSET))(this, instance);
		}

		::System::Void ProcessEnter(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_PROCESSENTER_OFFSET))(this, instance, timer);
		}

		::System::Void PrepareOnExit(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_PREPAREONEXIT_OFFSET))(this, instance);
		}

		::System::Void ProcessExit(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_PROCESSEXIT_OFFSET))(this, instance, timer);
		}

		::System::Void SyncValues(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_SYNCVALUES_OFFSET))(this, instance);
		}

		::System::Void SyncEnables(::BHHCBJIJOAH* instance, ::System::Boolean stop)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_SYNCENABLES_OFFSET))(this, instance, stop);
		}

		::System::Void ProcessKeep(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_PROCESSKEEP_OFFSET))(this, instance, timer);
		}

		::System::Void DoWarmUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOTHERMODIFIER_DOWARMUP_OFFSET))(this);
		}
	};
}
