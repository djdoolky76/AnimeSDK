#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigMaterialPropertyModifier.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueBool.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueColor.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueTexture.h"
#include "unitysdk/UnityEngine/Color.h"

class BHHCBJIJOAH;

#define MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_DOAFTERONENTER_OFFSET UNITYSDK_OFFSET(0x16E2A710)
#define MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_DOONENTER_OFFSET UNITYSDK_OFFSET(0x16E2A630)
#define MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_DOWARMUP_OFFSET UNITYSDK_OFFSET(0x16E2B790)
#define MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_PREPAREONENTER_OFFSET UNITYSDK_OFFSET(0x16E2A370)
#define MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_PREPAREONEXIT_OFFSET UNITYSDK_OFFSET(0x16E2A830)
#define MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_PROCESSENTER_OFFSET UNITYSDK_OFFSET(0x16E2A770)
#define MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_PROCESSEXIT_OFFSET UNITYSDK_OFFSET(0x16E2A890)
#define MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_PROCESSKEEP_OFFSET UNITYSDK_OFFSET(0x16E2AD10)
#define MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_SYNCENABLES_OFFSET UNITYSDK_OFFSET(0x16E2AB60)
#define MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_SYNCVALUES_OFFSET UNITYSDK_OFFSET(0x16E2A9E0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x16E2B8C0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyBlushModifier_TypeDefinitionIndex = 73156;

	class ConfigMaterialPropertyBlushModifier : public ::MoleMole::ConfigMaterialPropertyModifier
	{
	public:
		::MoleMole::MaterialPropertyModifierValueTexture _BlushTexture; // 0x48
		::MoleMole::MaterialPropertyModifierValueBool _Blush; // 0x78
		::System::Byte _padding0[0x1];
		::UnityEngine::Color _BlushColorDefault; // 0x7C
		::MoleMole::MaterialPropertyModifierValueColor _BlushColor; // 0x8C
		::UnityEngine::Color _BlushColorRef; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void PrepareOnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_PREPAREONENTER_OFFSET))(this);
		}

		::System::Void DoOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_DOONENTER_OFFSET))(this, instance);
		}

		::System::Void DoAfterOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_DOAFTERONENTER_OFFSET))(this, instance);
		}

		::System::Void ProcessEnter(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_PROCESSENTER_OFFSET))(this, instance, timer);
		}

		::System::Void PrepareOnExit(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_PREPAREONEXIT_OFFSET))(this, instance);
		}

		::System::Void ProcessExit(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_PROCESSEXIT_OFFSET))(this, instance, timer);
		}

		::System::Void SyncValues(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_SYNCVALUES_OFFSET))(this, instance);
		}

		::System::Void SyncEnables(::BHHCBJIJOAH* instance, ::System::Boolean stop)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_SYNCENABLES_OFFSET))(this, instance, stop);
		}

		::System::Void ProcessKeep(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_PROCESSKEEP_OFFSET))(this, instance, timer);
		}

		::System::Void DoWarmUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYBLUSHMODIFIER_DOWARMUP_OFFSET))(this);
		}
	};
}
