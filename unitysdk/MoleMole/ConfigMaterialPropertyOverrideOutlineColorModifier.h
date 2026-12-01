#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigMaterialPropertyModifier.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueBool.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueColor.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueFloat.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueTexture.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueVector.h"
#include "unitysdk/UnityEngine/Color.h"

class BHHCBJIJOAH;

#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_DOAFTERONENTER_OFFSET UNITYSDK_OFFSET(0x1761C850)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_DOONENTER_FORUSER_OFFSET UNITYSDK_OFFSET(0x1E1B4C30)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_DOONENTER_OFFSET UNITYSDK_OFFSET(0x1761C740)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_DOWARMUP_OFFSET UNITYSDK_OFFSET(0x1E1B4B00)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_ONDONE_OFFSET UNITYSDK_OFFSET(0x1E1B4CA0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_PREPAREONENTER_OFFSET UNITYSDK_OFFSET(0x1761C440)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_PREPAREONEXIT_OFFSET UNITYSDK_OFFSET(0x1761C9B0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_PROCESSENTER_OFFSET UNITYSDK_OFFSET(0x1761C8B0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_PROCESSEXIT_OFFSET UNITYSDK_OFFSET(0x1761CA20)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_PROCESSKEEP_OFFSET UNITYSDK_OFFSET(0x1E1B4090)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_SYNCENABLES_OFFSET UNITYSDK_OFFSET(0x1E1B3D80)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_SYNCVALUES_OFFSET UNITYSDK_OFFSET(0x1761CBC0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x1E1B4D30)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyOverrideOutlineColorModifier_TypeDefinitionIndex = 52541;

	class ConfigMaterialPropertyOverrideOutlineColorModifier : public ::MoleMole::ConfigMaterialPropertyModifier
	{
	public:
		::MoleMole::MaterialPropertyModifierValueTexture _OverrideOutlineTex; // 0x48
		::MoleMole::MaterialPropertyModifierValueBool _OverrideOutline; // 0x78
		::MoleMole::MaterialPropertyModifierValueBool _OverrideOutlineUseUV2; // 0x7B
		::System::Byte _padding0[0x2];
		::UnityEngine::Color _OverrideOutlineColorDefault; // 0x80
		::MoleMole::MaterialPropertyModifierValueColor _OverrideOutlineColor; // 0x90
		::MoleMole::MaterialPropertyModifierValueFloat _OutlineWidth; // 0xA4
		::System::Single _OutlineWidthRef; // 0xAC
		::UnityEngine::Color _OverrideOutlineColorRef; // 0xB0
		::System::Single _OutlineWidthDefault; // 0xC0
		::MoleMole::MaterialPropertyModifierValueVector _OverrideOutlineSpeed; // 0xC4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void PrepareOnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_PREPAREONENTER_OFFSET))(this);
		}

		::System::Void DoOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_DOONENTER_OFFSET))(this, instance);
		}

		::System::Void DoAfterOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_DOAFTERONENTER_OFFSET))(this, instance);
		}

		::System::Void ProcessEnter(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_PROCESSENTER_OFFSET))(this, instance, timer);
		}

		::System::Void PrepareOnExit(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_PREPAREONEXIT_OFFSET))(this, instance);
		}

		::System::Void ProcessExit(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_PROCESSEXIT_OFFSET))(this, instance, timer);
		}

		::System::Void SyncValues(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_SYNCVALUES_OFFSET))(this, instance);
		}

		::System::Void SyncEnables(::BHHCBJIJOAH* instance, ::System::Boolean stop)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_SYNCENABLES_OFFSET))(this, instance, stop);
		}

		::System::Void ProcessKeep(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_PROCESSKEEP_OFFSET))(this, instance, timer);
		}

		::System::Void DoWarmUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_DOWARMUP_OFFSET))(this);
		}

		::System::Void DoOnEnter_ForUser(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_DOONENTER_FORUSER_OFFSET))(this, instance);
		}

		::System::Void OnDone(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYOVERRIDEOUTLINECOLORMODIFIER_ONDONE_OFFSET))(this, instance);
		}
	};
}
