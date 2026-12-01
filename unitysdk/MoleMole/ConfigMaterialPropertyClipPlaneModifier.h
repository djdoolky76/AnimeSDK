#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigMaterialPropertyModifier.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueBool.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueColor.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueFloat.h"

class BHHCBJIJOAH;

#define MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_DOAFTERONENTER_OFFSET UNITYSDK_OFFSET(0x1761AB40)
#define MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_DOONENTER_FORUSER_OFFSET UNITYSDK_OFFSET(0x1761C210)
#define MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_DOONENTER_OFFSET UNITYSDK_OFFSET(0x1761AA80)
#define MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_DOWARMUP_OFFSET UNITYSDK_OFFSET(0x1761C180)
#define MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_ONDONE_OFFSET UNITYSDK_OFFSET(0x1761C390)
#define MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_PREPAREONENTER_OFFSET UNITYSDK_OFFSET(0x1761A920)
#define MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_PREPAREONEXIT_OFFSET UNITYSDK_OFFSET(0x1761AC30)
#define MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_PROCESSENTER_OFFSET UNITYSDK_OFFSET(0x1761ABA0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_PROCESSEXIT_OFFSET UNITYSDK_OFFSET(0x1761AC70)
#define MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_PROCESSKEEP_OFFSET UNITYSDK_OFFSET(0x1761B640)
#define MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_SYNCENABLES_OFFSET UNITYSDK_OFFSET(0x1761B190)
#define MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_SYNCVALUES_OFFSET UNITYSDK_OFFSET(0x1761AD60)
#define MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x1761C430)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyClipPlaneModifier_TypeDefinitionIndex = 87566;

	class ConfigMaterialPropertyClipPlaneModifier : public ::MoleMole::ConfigMaterialPropertyModifier
	{
	public:
		::MoleMole::MaterialPropertyModifierValueBool _ClipPlaneXZ; // 0x48
		::MoleMole::MaterialPropertyModifierValueBool _ReversePlaneXZ; // 0x4B
		::System::Byte _padding0[0x2];
		::MoleMole::MaterialPropertyModifierValueFloat _HardLightWidth; // 0x50
		::MoleMole::MaterialPropertyModifierValueColor _SoftLightColor; // 0x58
		::MoleMole::MaterialPropertyModifierValueFloat _SoftLightWidth; // 0x6C
		::MoleMole::MaterialPropertyModifierValueColor _HardLightColor; // 0x74
		::MoleMole::MaterialPropertyModifierValueBool _ClipPlane; // 0x88
		::MoleMole::MaterialPropertyModifierValueBool _SoftLight; // 0x8B
		::MoleMole::MaterialPropertyModifierValueBool _PlaneClipReverse; // 0x8E
		::MoleMole::MaterialPropertyModifierValueBool _HardLight; // 0x91

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void PrepareOnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_PREPAREONENTER_OFFSET))(this);
		}

		::System::Void DoOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_DOONENTER_OFFSET))(this, instance);
		}

		::System::Void DoAfterOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_DOAFTERONENTER_OFFSET))(this, instance);
		}

		::System::Void ProcessEnter(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_PROCESSENTER_OFFSET))(this, instance, timer);
		}

		::System::Void PrepareOnExit(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_PREPAREONEXIT_OFFSET))(this, instance);
		}

		::System::Void ProcessExit(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_PROCESSEXIT_OFFSET))(this, instance, timer);
		}

		::System::Void SyncValues(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_SYNCVALUES_OFFSET))(this, instance);
		}

		::System::Void SyncEnables(::BHHCBJIJOAH* instance, ::System::Boolean stop)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_SYNCENABLES_OFFSET))(this, instance, stop);
		}

		::System::Void ProcessKeep(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_PROCESSKEEP_OFFSET))(this, instance, timer);
		}

		::System::Void DoWarmUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_DOWARMUP_OFFSET))(this);
		}

		::System::Void DoOnEnter_ForUser(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_DOONENTER_FORUSER_OFFSET))(this, instance);
		}

		::System::Void OnDone(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYCLIPPLANEMODIFIER_ONDONE_OFFSET))(this, instance);
		}
	};
}
