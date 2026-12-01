#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MaterialPropertyModifierValueAbnormalPropertyType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MaterialPropertyModifierValueMaskChannelType.h"
#include "unitysdk/MoleMole/ConfigMaterialPropertyModifier.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueBool.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueColor.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueFloat.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueTexture.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueVector.h"
#include "unitysdk/UnityEngine/Color.h"

class BHHCBJIJOAH;

#define MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_DOAFTERONENTER_OFFSET UNITYSDK_OFFSET(0x194F9070)
#define MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_DOONENTER_OFFSET UNITYSDK_OFFSET(0x194F8F30)
#define MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_DOWARMUP_OFFSET UNITYSDK_OFFSET(0x194FCD10)
#define MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_PREPAREONENTER_OFFSET UNITYSDK_OFFSET(0x194F8900)
#define MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_PREPAREONEXIT_OFFSET UNITYSDK_OFFSET(0x194F9230)
#define MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_PROCESSENTER_OFFSET UNITYSDK_OFFSET(0x194F90D0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_PROCESSEXIT_OFFSET UNITYSDK_OFFSET(0x194F92B0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_PROCESSKEEP_OFFSET UNITYSDK_OFFSET(0x194FAB50)
#define MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_SYNCENABLES_OFFSET UNITYSDK_OFFSET(0x194F9F80)
#define MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_SYNCVALUES_OFFSET UNITYSDK_OFFSET(0x194F94C0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x194FD050)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyAbnormalPropertyModifier_TypeDefinitionIndex = 78482;

	class ConfigMaterialPropertyAbnormalPropertyModifier : public ::MoleMole::ConfigMaterialPropertyModifier
	{
	public:
		::MoleMole::MaterialPropertyModifierValueTexture _OverrideRimGlowTexFX; // 0x48
		::MoleMole::MaterialPropertyModifierValueTexture _OverrideOutlineTex; // 0x78
		::MoleMole::MaterialPropertyModifierValueTexture _MatCapTexFx; // 0xA8
		::MoleMole::MaterialPropertyModifierValueTexture _MatCapBumpMapFx; // 0xD8
		::MoleMole::MaterialPropertyModifierValueFloat _FresnelWidth; // 0x108
		::UnityEngine::Color _FresnelColorRef; // 0x110
		::MoleMole::MaterialPropertyModifierValueVector _PropertyNormalUVSpeed; // 0x120
		::MoleMole::MaterialPropertyModifierValueFloat _PropertyMaskUseUV2; // 0x138
		::MoleMole::MaterialPropertyModifierValueFloat _PropertyMask2UseUV2; // 0x140
		::MoleMole::MaterialPropertyModifierValueFloat _FresnelFlashing; // 0x148
		::MoleMole::MaterialPropertyModifierValueFloat _PropertyMaskUVFlipSpeed; // 0x150
		::UnityEngine::Color _PropertyColorRef; // 0x158
		::MoleMole::MaterialPropertyModifierValueVector _PropertyMaskUVSpeed; // 0x168
		::System::Single _FresnelFlashingRef; // 0x180
		::MoleMole::MaterialPropertyModifierValueFloat _PropertyTexUseUV2; // 0x184
		::MoleMole::MaterialPropertyModifierValueVector _PropertyMask2UVSpeed; // 0x18C
		::MoleMole::MaterialPropertyModifierValueVector _PropertyTexUVSpeed; // 0x1A4
		::MoleMole::MaterialPropertyModifierValueColor _PropertyColor; // 0x1BC
		::MoleMole::MaterialPropertyModifierValueColor _FresnelColor; // 0x1D0
		::UnityEngine::Color _FresnelColorDefault; // 0x1E4
		::UnityEngine::Color _PropertyColorDefault; // 0x1F4
		::MoleMole::MaterialPropertyModifierValueColor _DetailColor; // 0x204
		::MoleMole::MaterialPropertyModifierValueFloat _PropertyNormalUseUV2; // 0x218
		::MoleMole::MaterialPropertyModifierValueFloat _PropertyTexUVFlipSpeed; // 0x220
		::UnityEngine::Color _DetailColorRef; // 0x228
		::UnityEngine::Color _DetailColorDefault; // 0x238
		::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueMaskChannelType _PropertyMask2Channel; // 0x248
		::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueMaskChannelType _PropertyMaskChannel; // 0x24B
		::MoleMole::MaterialPropertyModifierValueBool _AbnormalProperty; // 0x24E
		::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueAbnormalPropertyType _PropertyType; // 0x251
		::System::Single _FresnelFlashingDefault; // 0x254
		::MoleMole::MaterialPropertyModifierValueFloat _FresnelMaskWidth; // 0x258

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void PrepareOnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_PREPAREONENTER_OFFSET))(this);
		}

		::System::Void DoOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_DOONENTER_OFFSET))(this, instance);
		}

		::System::Void DoAfterOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_DOAFTERONENTER_OFFSET))(this, instance);
		}

		::System::Void ProcessEnter(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_PROCESSENTER_OFFSET))(this, instance, timer);
		}

		::System::Void PrepareOnExit(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_PREPAREONEXIT_OFFSET))(this, instance);
		}

		::System::Void ProcessExit(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_PROCESSEXIT_OFFSET))(this, instance, timer);
		}

		::System::Void SyncValues(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_SYNCVALUES_OFFSET))(this, instance);
		}

		::System::Void SyncEnables(::BHHCBJIJOAH* instance, ::System::Boolean stop)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_SYNCENABLES_OFFSET))(this, instance, stop);
		}

		::System::Void ProcessKeep(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_PROCESSKEEP_OFFSET))(this, instance, timer);
		}

		::System::Void DoWarmUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYABNORMALPROPERTYMODIFIER_DOWARMUP_OFFSET))(this);
		}
	};
}
