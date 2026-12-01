#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigMaterialPropertyModifier.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueBool.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueColor.h"
#include "unitysdk/UnityEngine/Color.h"

class BHHCBJIJOAH;

#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_DOAFTERONENTER_OFFSET UNITYSDK_OFFSET(0x1B8EEBC0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_DOONENTER_OFFSET UNITYSDK_OFFSET(0x1B8EEAE0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_DOWARMUP_OFFSET UNITYSDK_OFFSET(0x1B8EF700)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_PREPAREONENTER_OFFSET UNITYSDK_OFFSET(0x1B8EE840)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_PREPAREONEXIT_OFFSET UNITYSDK_OFFSET(0x1B8EECD0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_PROCESSENTER_OFFSET UNITYSDK_OFFSET(0x1B8EEC20)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_PROCESSEXIT_OFFSET UNITYSDK_OFFSET(0x1B8EED20)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_PROCESSKEEP_OFFSET UNITYSDK_OFFSET(0x1B8EF070)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_SYNCENABLES_OFFSET UNITYSDK_OFFSET(0x1B8EEF60)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_SYNCVALUES_OFFSET UNITYSDK_OFFSET(0x1B8EEE70)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8EF790)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyOverrideModifier_TypeDefinitionIndex = 64642;

	class ConfigMaterialPropertyOverrideModifier : public ::MoleMole::ConfigMaterialPropertyModifier
	{
	public:
		::UnityEngine::Color _OverrideColorDefault; // 0x48
		::MoleMole::MaterialPropertyModifierValueColor _OverrideColor; // 0x58
		::MoleMole::MaterialPropertyModifierValueBool _Override; // 0x6C
		::System::Byte _padding0[0x1];
		::UnityEngine::Color _OverrideColorRef; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void PrepareOnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_PREPAREONENTER_OFFSET))(this);
		}

		::System::Void DoOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_DOONENTER_OFFSET))(this, instance);
		}

		::System::Void DoAfterOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_DOAFTERONENTER_OFFSET))(this, instance);
		}

		::System::Void ProcessEnter(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_PROCESSENTER_OFFSET))(this, instance, timer);
		}

		::System::Void PrepareOnExit(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_PREPAREONEXIT_OFFSET))(this, instance);
		}

		::System::Void ProcessExit(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_PROCESSEXIT_OFFSET))(this, instance, timer);
		}

		::System::Void SyncValues(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_SYNCVALUES_OFFSET))(this, instance);
		}

		::System::Void SyncEnables(::BHHCBJIJOAH* instance, ::System::Boolean stop)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_SYNCENABLES_OFFSET))(this, instance, stop);
		}

		::System::Void ProcessKeep(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_PROCESSKEEP_OFFSET))(this, instance, timer);
		}

		::System::Void DoWarmUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEMODIFIER_DOWARMUP_OFFSET))(this);
		}
	};
}
