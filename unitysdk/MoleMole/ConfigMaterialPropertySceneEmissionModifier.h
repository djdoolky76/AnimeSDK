#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigMaterialPropertyModifier.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueBool.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueColor.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueFloat.h"
#include "unitysdk/UnityEngine/Color.h"

class BHHCBJIJOAH;

#define MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_DOAFTERONENTER_OFFSET UNITYSDK_OFFSET(0x1E1B5160)
#define MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_DOONENTER_OFFSET UNITYSDK_OFFSET(0x1E1B5040)
#define MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_DOWARMUP_OFFSET UNITYSDK_OFFSET(0x1E1B6060)
#define MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_PREPAREONENTER_OFFSET UNITYSDK_OFFSET(0x1E1B4D50)
#define MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_PREPAREONEXIT_OFFSET UNITYSDK_OFFSET(0x1E1B52E0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_PROCESSENTER_OFFSET UNITYSDK_OFFSET(0x1E1B51C0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_PROCESSEXIT_OFFSET UNITYSDK_OFFSET(0x1E1B5350)
#define MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_PROCESSKEEP_OFFSET UNITYSDK_OFFSET(0x1E1B59A0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_SYNCENABLES_OFFSET UNITYSDK_OFFSET(0x1E1B5730)
#define MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_SYNCVALUES_OFFSET UNITYSDK_OFFSET(0x1E1B5510)
#define MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x1E1B60F0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertySceneEmissionModifier_TypeDefinitionIndex = 91396;

	class ConfigMaterialPropertySceneEmissionModifier : public ::MoleMole::ConfigMaterialPropertyModifier
	{
	public:
		::System::Single _RTXGIStylizedScaleRef; // 0x48
		::MoleMole::MaterialPropertyModifierValueBool _DisableGlobalEmissionIntensity; // 0x4C
		::MoleMole::MaterialPropertyModifierValueBool _AffectByGlobalEmissionColor; // 0x4F
		::System::Byte _padding0[0x2];
		::System::Single _RTXGIStylizedScaleDefault; // 0x54
		::System::Single _RTXGIEmissionScaleRef; // 0x58
		::UnityEngine::Color _EmissionColorDefault; // 0x5C
		::MoleMole::MaterialPropertyModifierValueFloat _RTXGIEmissionScale; // 0x6C
		::MoleMole::MaterialPropertyModifierValueColor _EmissionColor; // 0x74
		::MoleMole::MaterialPropertyModifierValueFloat _RTXGIStylizedScale; // 0x88
		::UnityEngine::Color _EmissionColorRef; // 0x90
		::System::Single _RTXGIEmissionScaleDefault; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void PrepareOnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_PREPAREONENTER_OFFSET))(this);
		}

		::System::Void DoOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_DOONENTER_OFFSET))(this, instance);
		}

		::System::Void DoAfterOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_DOAFTERONENTER_OFFSET))(this, instance);
		}

		::System::Void ProcessEnter(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_PROCESSENTER_OFFSET))(this, instance, timer);
		}

		::System::Void PrepareOnExit(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_PREPAREONEXIT_OFFSET))(this, instance);
		}

		::System::Void ProcessExit(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_PROCESSEXIT_OFFSET))(this, instance, timer);
		}

		::System::Void SyncValues(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_SYNCVALUES_OFFSET))(this, instance);
		}

		::System::Void SyncEnables(::BHHCBJIJOAH* instance, ::System::Boolean stop)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_SYNCENABLES_OFFSET))(this, instance, stop);
		}

		::System::Void ProcessKeep(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_PROCESSKEEP_OFFSET))(this, instance, timer);
		}

		::System::Void DoWarmUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYSCENEEMISSIONMODIFIER_DOWARMUP_OFFSET))(this);
		}
	};
}
