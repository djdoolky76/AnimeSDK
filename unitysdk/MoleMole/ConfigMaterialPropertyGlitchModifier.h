#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigMaterialPropertyModifier.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueBool.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueColor.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueTexture.h"

class BHHCBJIJOAH;

#define MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_DOAFTERONENTER_OFFSET UNITYSDK_OFFSET(0x16E2BAF0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_DOONENTER_FORUSER_OFFSET UNITYSDK_OFFSET(0x16E2D240)
#define MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_DOONENTER_OFFSET UNITYSDK_OFFSET(0x16E2BA30)
#define MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_DOWARMUP_OFFSET UNITYSDK_OFFSET(0x16E2D110)
#define MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_ONDONE_OFFSET UNITYSDK_OFFSET(0x16E2D2B0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_PREPAREONENTER_OFFSET UNITYSDK_OFFSET(0x16E2B8D0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_PREPAREONEXIT_OFFSET UNITYSDK_OFFSET(0x16E2BBE0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_PROCESSENTER_OFFSET UNITYSDK_OFFSET(0x16E2BB50)
#define MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_PROCESSEXIT_OFFSET UNITYSDK_OFFSET(0x16E2BC20)
#define MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_PROCESSKEEP_OFFSET UNITYSDK_OFFSET(0x16E2C3C0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_SYNCENABLES_OFFSET UNITYSDK_OFFSET(0x16E2C040)
#define MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_SYNCVALUES_OFFSET UNITYSDK_OFFSET(0x16E2BD10)
#define MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x16E2D340)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyGlitchModifier_TypeDefinitionIndex = 55774;

	class ConfigMaterialPropertyGlitchModifier : public ::MoleMole::ConfigMaterialPropertyModifier
	{
	public:
		::MoleMole::MaterialPropertyModifierValueTexture _BlockMaskTex; // 0x48
		::MoleMole::MaterialPropertyModifierValueBool _Glitch; // 0x78
		::MoleMole::MaterialPropertyModifierValueBool _ScreenScale; // 0x7B
		::System::Byte _padding0[0x2];
		::MoleMole::MaterialPropertyModifierValueColor _BlockColorC; // 0x80
		::MoleMole::MaterialPropertyModifierValueColor _BlockColorB; // 0x94
		::MoleMole::MaterialPropertyModifierValueColor _BlockColorD; // 0xA8
		::MoleMole::MaterialPropertyModifierValueColor _BlockColorA; // 0xBC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void PrepareOnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_PREPAREONENTER_OFFSET))(this);
		}

		::System::Void DoOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_DOONENTER_OFFSET))(this, instance);
		}

		::System::Void DoAfterOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_DOAFTERONENTER_OFFSET))(this, instance);
		}

		::System::Void ProcessEnter(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_PROCESSENTER_OFFSET))(this, instance, timer);
		}

		::System::Void PrepareOnExit(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_PREPAREONEXIT_OFFSET))(this, instance);
		}

		::System::Void ProcessExit(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_PROCESSEXIT_OFFSET))(this, instance, timer);
		}

		::System::Void SyncValues(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_SYNCVALUES_OFFSET))(this, instance);
		}

		::System::Void SyncEnables(::BHHCBJIJOAH* instance, ::System::Boolean stop)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_SYNCENABLES_OFFSET))(this, instance, stop);
		}

		::System::Void ProcessKeep(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_PROCESSKEEP_OFFSET))(this, instance, timer);
		}

		::System::Void DoWarmUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_DOWARMUP_OFFSET))(this);
		}

		::System::Void DoOnEnter_ForUser(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_DOONENTER_FORUSER_OFFSET))(this, instance);
		}

		::System::Void OnDone(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYGLITCHMODIFIER_ONDONE_OFFSET))(this, instance);
		}
	};
}
