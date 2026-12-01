#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigMaterialPropertyModifier.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueFloat.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueVector.h"

class BHHCBJIJOAH;

#define MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_DOAFTERONENTER_OFFSET UNITYSDK_OFFSET(0x1B8EBDE0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_DOONENTER_FORUSER_OFFSET UNITYSDK_OFFSET(0x1B8ECD70)
#define MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_DOONENTER_OFFSET UNITYSDK_OFFSET(0x1B8EBCF0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_DOWARMUP_OFFSET UNITYSDK_OFFSET(0x1B8ECCE0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_ONDONE_OFFSET UNITYSDK_OFFSET(0x1B8ECF00)
#define MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_PREPAREONENTER_OFFSET UNITYSDK_OFFSET(0x1B8EBB40)
#define MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_PREPAREONEXIT_OFFSET UNITYSDK_OFFSET(0x1B8EBF00)
#define MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_PROCESSENTER_OFFSET UNITYSDK_OFFSET(0x1B8EBE40)
#define MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_PROCESSEXIT_OFFSET UNITYSDK_OFFSET(0x1B8EBF60)
#define MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_PROCESSKEEP_OFFSET UNITYSDK_OFFSET(0x1B8EC4C0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_SYNCENABLES_OFFSET UNITYSDK_OFFSET(0x1B8EC2B0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_SYNCVALUES_OFFSET UNITYSDK_OFFSET(0x1B8EC0B0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8ECFC0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyDitherAlphaModifier_TypeDefinitionIndex = 78570;

	class ConfigMaterialPropertyDitherAlphaModifier : public ::MoleMole::ConfigMaterialPropertyModifier
	{
	public:
		::MoleMole::MaterialPropertyModifierValueVector _FxUVDitherValue; // 0x48
		::MoleMole::MaterialPropertyModifierValueFloat _DitherAlpha2; // 0x60
		::System::Single _DitherAlpha2Default; // 0x68
		::System::Single _DitherAlpha2Ref; // 0x6C
		::System::Boolean SyncEffectDitherAlpha; // 0x70
		::System::Byte _padding0[0x3];
		::MoleMole::MaterialPropertyModifierValueVector _DecolorizationContrast; // 0x74
		::MoleMole::MaterialPropertyModifierValueVector _FxTransparentValue; // 0x8C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void PrepareOnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_PREPAREONENTER_OFFSET))(this);
		}

		::System::Void DoOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_DOONENTER_OFFSET))(this, instance);
		}

		::System::Void DoAfterOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_DOAFTERONENTER_OFFSET))(this, instance);
		}

		::System::Void ProcessEnter(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_PROCESSENTER_OFFSET))(this, instance, timer);
		}

		::System::Void PrepareOnExit(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_PREPAREONEXIT_OFFSET))(this, instance);
		}

		::System::Void ProcessExit(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_PROCESSEXIT_OFFSET))(this, instance, timer);
		}

		::System::Void SyncValues(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_SYNCVALUES_OFFSET))(this, instance);
		}

		::System::Void SyncEnables(::BHHCBJIJOAH* instance, ::System::Boolean stop)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_SYNCENABLES_OFFSET))(this, instance, stop);
		}

		::System::Void ProcessKeep(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_PROCESSKEEP_OFFSET))(this, instance, timer);
		}

		::System::Void DoWarmUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_DOWARMUP_OFFSET))(this);
		}

		::System::Void DoOnEnter_ForUser(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_DOONENTER_FORUSER_OFFSET))(this, instance);
		}

		::System::Void OnDone(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYDITHERALPHAMODIFIER_ONDONE_OFFSET))(this, instance);
		}
	};
}
