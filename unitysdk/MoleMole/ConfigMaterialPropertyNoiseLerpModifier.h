#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigMaterialPropertyModifier.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueBool.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueColor.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueFloat.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueTexture.h"

class BHHCBJIJOAH;

#define MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_DOAFTERONENTER_OFFSET UNITYSDK_OFFSET(0x1C160BF0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_DOONENTER_OFFSET UNITYSDK_OFFSET(0x1C160B30)
#define MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_DOWARMUP_OFFSET UNITYSDK_OFFSET(0x1C162180)
#define MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_PREPAREONENTER_OFFSET UNITYSDK_OFFSET(0x1C1609D0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_PREPAREONEXIT_OFFSET UNITYSDK_OFFSET(0x1C160CE0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_PROCESSENTER_OFFSET UNITYSDK_OFFSET(0x1C160C50)
#define MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_PROCESSEXIT_OFFSET UNITYSDK_OFFSET(0x1C160D20)
#define MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_PROCESSKEEP_OFFSET UNITYSDK_OFFSET(0x1C161590)
#define MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_SYNCENABLES_OFFSET UNITYSDK_OFFSET(0x1C161190)
#define MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_SYNCVALUES_OFFSET UNITYSDK_OFFSET(0x1C160E10)
#define MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1622B0)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyNoiseLerpModifier_TypeDefinitionIndex = 58586;

	class ConfigMaterialPropertyNoiseLerpModifier : public ::MoleMole::ConfigMaterialPropertyModifier
	{
	public:
		::MoleMole::MaterialPropertyModifierValueTexture _NoiseLerpMask; // 0x48
		::MoleMole::MaterialPropertyModifierValueColor _NoiseLerpColor; // 0x78
		::MoleMole::MaterialPropertyModifierValueColor _NoiseLerpEdgeColor; // 0x8C
		::MoleMole::MaterialPropertyModifierValueFloat _NoiseLerpValue; // 0xA0
		::MoleMole::MaterialPropertyModifierValueBool _NoiseUseUV2; // 0xA8
		::MoleMole::MaterialPropertyModifierValueBool _UseLerpEdgeColor; // 0xAB
		::MoleMole::MaterialPropertyModifierValueBool _NoiseLerp; // 0xAE
		::System::Byte _padding0[0x3];
		::MoleMole::MaterialPropertyModifierValueFloat _NoiseLerpEdgeRange; // 0xB4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void PrepareOnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_PREPAREONENTER_OFFSET))(this);
		}

		::System::Void DoOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_DOONENTER_OFFSET))(this, instance);
		}

		::System::Void DoAfterOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_DOAFTERONENTER_OFFSET))(this, instance);
		}

		::System::Void ProcessEnter(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_PROCESSENTER_OFFSET))(this, instance, timer);
		}

		::System::Void PrepareOnExit(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_PREPAREONEXIT_OFFSET))(this, instance);
		}

		::System::Void ProcessExit(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_PROCESSEXIT_OFFSET))(this, instance, timer);
		}

		::System::Void SyncValues(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_SYNCVALUES_OFFSET))(this, instance);
		}

		::System::Void SyncEnables(::BHHCBJIJOAH* instance, ::System::Boolean stop)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_SYNCENABLES_OFFSET))(this, instance, stop);
		}

		::System::Void ProcessKeep(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_PROCESSKEEP_OFFSET))(this, instance, timer);
		}

		::System::Void DoWarmUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYNOISELERPMODIFIER_DOWARMUP_OFFSET))(this);
		}
	};
}
