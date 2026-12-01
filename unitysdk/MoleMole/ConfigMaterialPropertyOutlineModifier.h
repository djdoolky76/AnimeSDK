#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigMaterialPropertyModifier.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueBool.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueColor.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueFloat.h"

class BHHCBJIJOAH;

#define MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_DOAFTERONENTER_OFFSET UNITYSDK_OFFSET(0x1BCC9030)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_DOONENTER_FORUSER_OFFSET UNITYSDK_OFFSET(0x1BCC9C90)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_DOONENTER_OFFSET UNITYSDK_OFFSET(0x1BCC8F70)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_DOWARMUP_OFFSET UNITYSDK_OFFSET(0x1BCC9C00)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_ONDONE_OFFSET UNITYSDK_OFFSET(0x1BCC9D00)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_PREPAREONENTER_OFFSET UNITYSDK_OFFSET(0x1BCC8E10)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_PREPAREONEXIT_OFFSET UNITYSDK_OFFSET(0x1BCC9120)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_PROCESSENTER_OFFSET UNITYSDK_OFFSET(0x1BCC9090)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_PROCESSEXIT_OFFSET UNITYSDK_OFFSET(0x1BCC9160)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_PROCESSKEEP_OFFSET UNITYSDK_OFFSET(0x1BCC9600)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_SYNCENABLES_OFFSET UNITYSDK_OFFSET(0x1BCC9400)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_SYNCVALUES_OFFSET UNITYSDK_OFFSET(0x1BCC9250)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCC9D90)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyOutlineModifier_TypeDefinitionIndex = 50141;

	class ConfigMaterialPropertyOutlineModifier : public ::MoleMole::ConfigMaterialPropertyModifier
	{
	public:
		::MoleMole::MaterialPropertyModifierValueBool _Outline; // 0x48
		::System::Byte _padding0[0x1];
		::MoleMole::MaterialPropertyModifierValueColor _OutlineColor; // 0x4C
		::MoleMole::MaterialPropertyModifierValueFloat _OutlineWidth; // 0x60
		::MoleMole::MaterialPropertyModifierValueFloat _MaxOutlineZOffset; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void PrepareOnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_PREPAREONENTER_OFFSET))(this);
		}

		::System::Void DoOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_DOONENTER_OFFSET))(this, instance);
		}

		::System::Void DoAfterOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_DOAFTERONENTER_OFFSET))(this, instance);
		}

		::System::Void ProcessEnter(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_PROCESSENTER_OFFSET))(this, instance, timer);
		}

		::System::Void PrepareOnExit(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_PREPAREONEXIT_OFFSET))(this, instance);
		}

		::System::Void ProcessExit(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_PROCESSEXIT_OFFSET))(this, instance, timer);
		}

		::System::Void SyncValues(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_SYNCVALUES_OFFSET))(this, instance);
		}

		::System::Void SyncEnables(::BHHCBJIJOAH* instance, ::System::Boolean stop)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_SYNCENABLES_OFFSET))(this, instance, stop);
		}

		::System::Void ProcessKeep(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_PROCESSKEEP_OFFSET))(this, instance, timer);
		}

		::System::Void DoWarmUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_DOWARMUP_OFFSET))(this);
		}

		::System::Void DoOnEnter_ForUser(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_DOONENTER_FORUSER_OFFSET))(this, instance);
		}

		::System::Void OnDone(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOUTLINEMODIFIER_ONDONE_OFFSET))(this, instance);
		}
	};
}
