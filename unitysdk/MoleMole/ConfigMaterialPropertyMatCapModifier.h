#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MaterialPropertyModifierValueMatCapBlendMode.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MaterialPropertyModifierValueMatCapType.h"
#include "unitysdk/MoleMole/ConfigMaterialPropertyModifier.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueBool.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueColor.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueFloat.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueTexture.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueVector.h"

class BHHCBJIJOAH;

#define MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_DOAFTERONENTER_OFFSET UNITYSDK_OFFSET(0x1DA70CD0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_DOONENTER_OFFSET UNITYSDK_OFFSET(0x1DA70BE0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_DOWARMUP_OFFSET UNITYSDK_OFFSET(0x1DA75D80)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_PREPAREONENTER_OFFSET UNITYSDK_OFFSET(0x1DA70A20)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_PREPAREONEXIT_OFFSET UNITYSDK_OFFSET(0x1DA70DF0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_PROCESSENTER_OFFSET UNITYSDK_OFFSET(0x1DA70D30)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_PROCESSEXIT_OFFSET UNITYSDK_OFFSET(0x1DA70E50)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_PROCESSKEEP_OFFSET UNITYSDK_OFFSET(0x1DA73120)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_SYNCENABLES_OFFSET UNITYSDK_OFFSET(0x1DA71FF0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_SYNCVALUES_OFFSET UNITYSDK_OFFSET(0x1DA70FA0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA76010)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyMatCapModifier_TypeDefinitionIndex = 55220;

	class ConfigMaterialPropertyMatCapModifier : public ::MoleMole::ConfigMaterialPropertyModifier
	{
	public:
		::MoleMole::MaterialPropertyModifierValueTexture _MatCapTex; // 0x48
		::MoleMole::MaterialPropertyModifierValueTexture _MatCapTexFx; // 0x78
		::MoleMole::MaterialPropertyModifierValueTexture _MatCapBumpMapFx; // 0xA8
		::MoleMole::MaterialPropertyModifierValueFloat _MatCapUSpeedFx; // 0xD8
		::MoleMole::MaterialPropertyModifierValueVector _RefractParam5; // 0xE0
		::MoleMole::MaterialPropertyModifierValueVector _MatCapReractParams5; // 0xF8
		::MoleMole::MaterialPropertyModifierValueFloat _MatCapNormalVSpeedFx; // 0x110
		::MoleMole::MaterialPropertyModifierValueVector _MatCapReractParams2; // 0x118
		::System::Single _MatCapAlphaBurstFxDefault; // 0x130
		::MoleMole::MaterialPropertyModifierValueVector _MatCapParams5; // 0x134
		::MoleMole::MaterialPropertyModifierValueVector _RefractParam; // 0x14C
		::MoleMole::MaterialPropertyModifierValueFloat _MatCapAlphaBurstFx; // 0x164
		::MoleMole::MaterialPropertyModifierValueVector _RefractParam2; // 0x16C
		::MoleMole::MaterialPropertyModifierValueVector _MatCapReractParams4; // 0x184
		::MoleMole::MaterialPropertyModifierValueFloat _VertexOffset; // 0x19C
		::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueMatCapType _MatCap; // 0x1A4
		::MoleMole::MaterialPropertyModifierValueBool _UseMatCapMask; // 0x1A7
		::MoleMole::MaterialPropertyModifierEnumDefine::MaterialPropertyModifierValueMatCapBlendMode _MatCapBlendModeFx; // 0x1AA
		::System::Byte _padding0[0x3];
		::MoleMole::MaterialPropertyModifierValueColor _MatCapColorTint; // 0x1B0
		::MoleMole::MaterialPropertyModifierValueVector _MatCapParams; // 0x1C4
		::MoleMole::MaterialPropertyModifierValueFloat _MatCapVSpeedFx; // 0x1DC
		::MoleMole::MaterialPropertyModifierValueVector _MatCapParams3; // 0x1E4
		::MoleMole::MaterialPropertyModifierValueFloat _MatCapBumpScaleFx; // 0x1FC
		::MoleMole::MaterialPropertyModifierValueColor _MatCapColorTint5; // 0x204
		::MoleMole::MaterialPropertyModifierValueColor _MatCapColorTintFx; // 0x218
		::MoleMole::MaterialPropertyModifierValueVector _RefractParam3; // 0x22C
		::MoleMole::MaterialPropertyModifierValueVector _MatCapParams2; // 0x244
		::MoleMole::MaterialPropertyModifierValueFloat _MatCapNormalUSpeedFx; // 0x25C
		::MoleMole::MaterialPropertyModifierValueVector _MatCapReractParams3; // 0x264
		::MoleMole::MaterialPropertyModifierValueVector _MatCapReractParams; // 0x27C
		::MoleMole::MaterialPropertyModifierValueColor _MatCapColorTint3; // 0x294
		::MoleMole::MaterialPropertyModifierValueColor _MatCapColorTint4; // 0x2A8
		::System::Single _MatCapAlphaBurstFxRef; // 0x2BC
		::MoleMole::MaterialPropertyModifierValueFloat _MatCapFX; // 0x2C0
		::MoleMole::MaterialPropertyModifierValueVector _MatCapParams4; // 0x2C8
		::MoleMole::MaterialPropertyModifierValueColor _MatCapColorTint2; // 0x2E0
		::MoleMole::MaterialPropertyModifierValueFloat _MatCapColorBurstFx; // 0x2F4
		::MoleMole::MaterialPropertyModifierValueVector _RefractParam4; // 0x2FC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void PrepareOnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_PREPAREONENTER_OFFSET))(this);
		}

		::System::Void DoOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_DOONENTER_OFFSET))(this, instance);
		}

		::System::Void DoAfterOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_DOAFTERONENTER_OFFSET))(this, instance);
		}

		::System::Void ProcessEnter(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_PROCESSENTER_OFFSET))(this, instance, timer);
		}

		::System::Void PrepareOnExit(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_PREPAREONEXIT_OFFSET))(this, instance);
		}

		::System::Void ProcessExit(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_PROCESSEXIT_OFFSET))(this, instance, timer);
		}

		::System::Void SyncValues(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_SYNCVALUES_OFFSET))(this, instance);
		}

		::System::Void SyncEnables(::BHHCBJIJOAH* instance, ::System::Boolean stop)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_SYNCENABLES_OFFSET))(this, instance, stop);
		}

		::System::Void ProcessKeep(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_PROCESSKEEP_OFFSET))(this, instance, timer);
		}

		::System::Void DoWarmUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMATCAPMODIFIER_DOWARMUP_OFFSET))(this);
		}
	};
}
