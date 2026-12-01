#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ConfigMaterialPropertyModifier.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueColor.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueFloat.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueTexture.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierValueVector.h"
#include "unitysdk/UnityEngine/Color.h"

class BHHCBJIJOAH;

#define MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_DOAFTERONENTER_OFFSET UNITYSDK_OFFSET(0x1BCBE5D0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_DOONENTER_OFFSET UNITYSDK_OFFSET(0x1BCBE4F0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_DOWARMUP_OFFSET UNITYSDK_OFFSET(0x1BCC88C0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_PREPAREONENTER_OFFSET UNITYSDK_OFFSET(0x1BCBE230)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_PREPAREONEXIT_OFFSET UNITYSDK_OFFSET(0x1BCBE6F0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_PROCESSENTER_OFFSET UNITYSDK_OFFSET(0x1BCBE630)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_PROCESSEXIT_OFFSET UNITYSDK_OFFSET(0x1BCBE750)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_PROCESSKEEP_OFFSET UNITYSDK_OFFSET(0x1BCC3EF0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_SYNCENABLES_OFFSET UNITYSDK_OFFSET(0x1BCC10B0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_SYNCVALUES_OFFSET UNITYSDK_OFFSET(0x1BCBE8B0)
#define MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCC8E00)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigMaterialPropertyMainMapsModifier_TypeDefinitionIndex = 52087;

	class ConfigMaterialPropertyMainMapsModifier : public ::MoleMole::ConfigMaterialPropertyModifier
	{
	public:
		::MoleMole::MaterialPropertyModifierValueTexture _LightTex; // 0x48
		::MoleMole::MaterialPropertyModifierValueTexture _ThreadMap; // 0x78
		::MoleMole::MaterialPropertyModifierValueTexture _MainTex; // 0xA8
		::MoleMole::MaterialPropertyModifierValueTexture _EyeColorMap; // 0xD8
		::MoleMole::MaterialPropertyModifierValueTexture _OtherDataTex; // 0x108
		::MoleMole::MaterialPropertyModifierValueTexture _OtherDataTex2; // 0x138
		::MoleMole::MaterialPropertyModifierValueTexture _ChannelMixTex; // 0x168
		::MoleMole::MaterialPropertyModifierValueFloat _PerObjectShadowIntensity3; // 0x198
		::MoleMole::MaterialPropertyModifierValueFloat _ToonSpecular4; // 0x1A0
		::MoleMole::MaterialPropertyModifierValueColor _EmissionColor; // 0x1A8
		::MoleMole::MaterialPropertyModifierValueFloat _ModelSize; // 0x1BC
		::MoleMole::MaterialPropertyModifierValueFloat _DoubleSided; // 0x1C4
		::MoleMole::MaterialPropertyModifierValueFloat _BumpScale; // 0x1CC
		::MoleMole::MaterialPropertyModifierValueColor _ShadowColor2; // 0x1D4
		::MoleMole::MaterialPropertyModifierValueFloat _ShapeSoftness; // 0x1E8
		::MoleMole::MaterialPropertyModifierValueColor _SpecularColor3; // 0x1F0
		::MoleMole::MaterialPropertyModifierValueFloat _AlbedoSmoothness; // 0x204
		::MoleMole::MaterialPropertyModifierValueColor _OutlineColor5; // 0x20C
		::MoleMole::MaterialPropertyModifierValueFloat _UseChannelMixer; // 0x220
		::MoleMole::MaterialPropertyModifierValueColor _ShadowColor3; // 0x228
		::MoleMole::MaterialPropertyModifierValueColor _SilkFresnelColorEdge; // 0x23C
		::MoleMole::MaterialPropertyModifierValueFloat _HighlightShape4; // 0x250
		::MoleMole::MaterialPropertyModifierValueFloat _RenderType; // 0x258
		::MoleMole::MaterialPropertyModifierValueFloat _ToonSpecular3; // 0x260
		::MoleMole::MaterialPropertyModifierValueColor _RimGlowLightColor3; // 0x268
		::MoleMole::MaterialPropertyModifierValueColor _RimGlowLightColor4; // 0x27C
		::MoleMole::MaterialPropertyModifierValueFloat _ToonSpecular2; // 0x290
		::MoleMole::MaterialPropertyModifierValueFloat _SpecularRange4; // 0x298
		::MoleMole::MaterialPropertyModifierValueFloat _HighlightShape; // 0x2A0
		::MoleMole::MaterialPropertyModifierValueFloat _SpecularRange2; // 0x2A8
		::MoleMole::MaterialPropertyModifierValueColor _ShallowColor3; // 0x2B0
		::MoleMole::MaterialPropertyModifierValueColor _OutlineColor2; // 0x2C4
		::MoleMole::MaterialPropertyModifierValueColor _EmissionColor3; // 0x2D8
		::MoleMole::MaterialPropertyModifierValueFloat _ModelSize2; // 0x2EC
		::MoleMole::MaterialPropertyModifierValueColor _ShallowColor2; // 0x2F4
		::MoleMole::MaterialPropertyModifierValueFloat _ShapeSoftness2; // 0x308
		::MoleMole::MaterialPropertyModifierValueColor _EmissionColor4; // 0x310
		::MoleMole::MaterialPropertyModifierValueFloat _SymmetryUV; // 0x324
		::MoleMole::MaterialPropertyModifierValueColor _ShallowColor4; // 0x32C
		::MoleMole::MaterialPropertyModifierValueFloat _Emission; // 0x340
		::MoleMole::MaterialPropertyModifierValueColor _AChannelColorPrecomputed; // 0x348
		::MoleMole::MaterialPropertyModifierValueFloat _PerObjectShadowIntensity; // 0x35C
		::MoleMole::MaterialPropertyModifierValueFloat _ToonSpecular; // 0x364
		::MoleMole::MaterialPropertyModifierValueFloat _MaterialNum; // 0x36C
		::MoleMole::MaterialPropertyModifierValueFloat _SpecularRange; // 0x374
		::MoleMole::MaterialPropertyModifierValueFloat _HighlightShape5; // 0x37C
		::MoleMole::MaterialPropertyModifierValueFloat _ModelSize3; // 0x384
		::MoleMole::MaterialPropertyModifierValueFloat _Anisotropy; // 0x38C
		::MoleMole::MaterialPropertyModifierValueColor _GChannelColorPrecomputed; // 0x394
		::UnityEngine::Color _ColorDefault; // 0x3A8
		::MoleMole::MaterialPropertyModifierValueFloat _PerObjectShadowIntensity5; // 0x3B8
		::UnityEngine::Color _ColorRef; // 0x3C0
		::MoleMole::MaterialPropertyModifierValueColor _OutlineColor4; // 0x3D0
		::MoleMole::MaterialPropertyModifierValueFloat _ModelSize4; // 0x3E4
		::MoleMole::MaterialPropertyModifierValueFloat _SkinMatId; // 0x3EC
		::MoleMole::MaterialPropertyModifierValueColor _BChannelColorPrecomputed; // 0x3F4
		::MoleMole::MaterialPropertyModifierValueFloat _SpecularRange3; // 0x408
		::MoleMole::MaterialPropertyModifierValueColor _ShallowColor5; // 0x410
		::MoleMole::MaterialPropertyModifierValueColor _SpecularColor; // 0x424
		::MoleMole::MaterialPropertyModifierValueFloat _OutlineWidth; // 0x438
		::MoleMole::MaterialPropertyModifierValueColor _ShallowColor; // 0x440
		::MoleMole::MaterialPropertyModifierValueFloat _ShapeSoftness3; // 0x454
		::MoleMole::MaterialPropertyModifierValueColor _SilkFresnelColorFront; // 0x45C
		::MoleMole::MaterialPropertyModifierValueFloat _ModelSize5; // 0x470
		::MoleMole::MaterialPropertyModifierValueColor _ShadowColor; // 0x478
		::MoleMole::MaterialPropertyModifierValueVector _SilkPackedParams0; // 0x48C
		::MoleMole::MaterialPropertyModifierValueFloat _ShapeSoftness4; // 0x4A4
		::MoleMole::MaterialPropertyModifierValueFloat _Cull; // 0x4AC
		::MoleMole::MaterialPropertyModifierValueFloat _HighlightShape3; // 0x4B4
		::MoleMole::MaterialPropertyModifierValueFloat _SpecularRange5; // 0x4BC
		::MoleMole::MaterialPropertyModifierValueFloat _ToonSpecular5; // 0x4C4
		::MoleMole::MaterialPropertyModifierValueColor _OutlineColor; // 0x4CC
		::MoleMole::MaterialPropertyModifierValueColor _RimGlowLightColor; // 0x4E0
		::MoleMole::MaterialPropertyModifierValueFloat _SpecIntensity; // 0x4F4
		::MoleMole::MaterialPropertyModifierValueFloat _ChannelMixerUsingUV4; // 0x4FC
		::MoleMole::MaterialPropertyModifierValueFloat _AlbedoSmoothness2; // 0x504
		::MoleMole::MaterialPropertyModifierValueColor _RimGlowLightColor2; // 0x50C
		::MoleMole::MaterialPropertyModifierValueColor _RimGlowLightColor5; // 0x520
		::MoleMole::MaterialPropertyModifierValueColor _Color; // 0x534
		::MoleMole::MaterialPropertyModifierValueColor _ShadowColor4; // 0x548
		::MoleMole::MaterialPropertyModifierValueFloat _Metallic; // 0x55C
		::MoleMole::MaterialPropertyModifierValueFloat _PerObjectShadowIntensity2; // 0x564
		::MoleMole::MaterialPropertyModifierValueFloat _AlbedoSmoothness3; // 0x56C
		::MoleMole::MaterialPropertyModifierValueColor _EmissionColor2; // 0x574
		::MoleMole::MaterialPropertyModifierValueFloat _AlbedoSmoothness4; // 0x588
		::MoleMole::MaterialPropertyModifierValueFloat _UseOverlayTex; // 0x590
		::MoleMole::MaterialPropertyModifierValueColor _SpecularColor4; // 0x598
		::MoleMole::MaterialPropertyModifierValueFloat _AlbedoSmoothness5; // 0x5AC
		::MoleMole::MaterialPropertyModifierValueFloat _Glossiness; // 0x5B4
		::MoleMole::MaterialPropertyModifierValueFloat _MaxOutlineZOffset; // 0x5BC
		::MoleMole::MaterialPropertyModifierValueColor _RChannelColorPrecomputed; // 0x5C4
		::MoleMole::MaterialPropertyModifierValueColor _ShadowColor5; // 0x5D8
		::MoleMole::MaterialPropertyModifierValueColor _OutlineColor3; // 0x5EC
		::MoleMole::MaterialPropertyModifierValueFloat _ShapeSoftness5; // 0x600
		::MoleMole::MaterialPropertyModifierValueFloat _HighlightShape2; // 0x608
		::MoleMole::MaterialPropertyModifierValueFloat _PerObjectShadowIntensity4; // 0x610
		::MoleMole::MaterialPropertyModifierValueColor _SpecularColor5; // 0x618
		::MoleMole::MaterialPropertyModifierValueColor _SpecularColor2; // 0x62C
		::MoleMole::MaterialPropertyModifierValueColor _EmissionColor5; // 0x640
		::MoleMole::MaterialPropertyModifierValueFloat _OverlayTexScale; // 0x654

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void PrepareOnEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_PREPAREONENTER_OFFSET))(this);
		}

		::System::Void DoOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_DOONENTER_OFFSET))(this, instance);
		}

		::System::Void DoAfterOnEnter(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_DOAFTERONENTER_OFFSET))(this, instance);
		}

		::System::Void ProcessEnter(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_PROCESSENTER_OFFSET))(this, instance, timer);
		}

		::System::Void PrepareOnExit(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_PREPAREONEXIT_OFFSET))(this, instance);
		}

		::System::Void ProcessExit(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_PROCESSEXIT_OFFSET))(this, instance, timer);
		}

		::System::Void SyncValues(::BHHCBJIJOAH* instance)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_SYNCVALUES_OFFSET))(this, instance);
		}

		::System::Void SyncEnables(::BHHCBJIJOAH* instance, ::System::Boolean stop)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_SYNCENABLES_OFFSET))(this, instance, stop);
		}

		::System::Void ProcessKeep(::BHHCBJIJOAH* instance, ::System::Single timer)
		{
			return ((::System::Void(*)(::PVOID, ::BHHCBJIJOAH*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_PROCESSKEEP_OFFSET))(this, instance, timer);
		}

		::System::Void DoWarmUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGMATERIALPROPERTYMAINMAPSMODIFIER_DOWARMUP_OFFSET))(this);
		}
	};
}
