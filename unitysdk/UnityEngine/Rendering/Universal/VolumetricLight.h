#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightShape.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering::Universal { class VolumetricLightMask; }

#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_AREABOUNDINGRADIUS_OFFSET UNITYSDK_OFFSET(0x1EC05400)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_AWAKE_OFFSET UNITYSDK_OFFSET(0x1EC06600)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_COMPUTEALIGNSHEAR_OFFSET UNITYSDK_OFFSET(0x1EC08780)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_COMPUTEBOUNDINGORIGIN_OFFSET UNITYSDK_OFFSET(0x1EC08B30)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_COPYFROMLIGHTCOMPONENTSETTINGS_OFFSET UNITYSDK_OFFSET(0x1EC059F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_COPYTOLIGHTCOMPONENTSETTINGS_OFFSET UNITYSDK_OFFSET(0x1EC06310)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_DESTROYRENDERINGRESOURCES_OFFSET UNITYSDK_OFFSET(0x1EC082A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_DESTROYRUNTIMEMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC0A840)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_ENSURERENDERINGCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x1EC06E80)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GETMAINDIRECTIONALLIGHT_OFFSET UNITYSDK_OFFSET(0x1EC08CC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_ALIGNSHEARCACHED_OFFSET UNITYSDK_OFFSET(0x1EC08680)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_AREAEDGESOFTNESS_OFFSET UNITYSDK_OFFSET(0x1EC05760)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_BASELIGHTCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1EC08FD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_BOUNDINGORIGINCACHED_OFFSET UNITYSDK_OFFSET(0x1EC08620)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_BOUNDINGRADIUSCACHED_OFFSET UNITYSDK_OFFSET(0x1EC08660)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_BOUNDINGRADIUS_OFFSET UNITYSDK_OFFSET(0x1EC05240)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_CANCOPYLIGHTCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1EC05030)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_CONTROLLEDBYSCENEOBJECTPROXY_OFFSET UNITYSDK_OFFSET(0x1EC059D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_COPYLIGHTCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1EC09040)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_CULLDISTANCE_OFFSET UNITYSDK_OFFSET(0x1EC05950)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_DEPTHFADEENABLED_OFFSET UNITYSDK_OFFSET(0x1EC05840)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_DEPTHFADE_OFFSET UNITYSDK_OFFSET(0x1EC057E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_DISTANCEFADEENABLED_OFFSET UNITYSDK_OFFSET(0x1EC09400)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_EDGESOFTNESSENABLED_OFFSET UNITYSDK_OFFSET(0x1EC05800)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_EDGESOFTNESS_OFFSET UNITYSDK_OFFSET(0x1EC056D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_EFFECTIVEDEPTHFADE_OFFSET UNITYSDK_OFFSET(0x1EC0ACF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_EFFECTIVEEDGESOFTNESS_OFFSET UNITYSDK_OFFSET(0x1EC0ABB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_EFFECTIVESPOTENDFADEDISTANCE_OFFSET UNITYSDK_OFFSET(0x1EC0AC20)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_ENDFADEDISTANCE_OFFSET UNITYSDK_OFFSET(0x1EC094F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_HASACTIVEMASK_OFFSET UNITYSDK_OFFSET(0x1EC0AD60)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_HEIGHTFALLOFF_OFFSET UNITYSDK_OFFSET(0x1EC05880)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_ISSPOTSHAPE_OFFSET UNITYSDK_OFFSET(0x1EC0AB60)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LASTUPDATEDFRAME_OFFSET UNITYSDK_OFFSET(0x1EC08700)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTCOLORTEMPERATURE_OFFSET UNITYSDK_OFFSET(0x1EC090E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTCOLOR_OFFSET UNITYSDK_OFFSET(0x1EC090C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTENABLED_OFFSET UNITYSDK_OFFSET(0x1EC04FB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTINTENSITY_OFFSET UNITYSDK_OFFSET(0x1EC090F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTMASK_OFFSET UNITYSDK_OFFSET(0x1EC09290)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTPRIMARYANGLE_OFFSET UNITYSDK_OFFSET(0x1EC09270)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTRANGE_OFFSET UNITYSDK_OFFSET(0x1EC09180)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTRECT_OFFSET UNITYSDK_OFFSET(0x1EC09190)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTSCATTERINGSQRCACHED_OFFSET UNITYSDK_OFFSET(0x1EC086E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTSCATTERING_OFFSET UNITYSDK_OFFSET(0x1EC09100)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTSECONDARYANGLE_OFFSET UNITYSDK_OFFSET(0x1EC09280)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTSHAPE_OFFSET UNITYSDK_OFFSET(0x1EC090B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTVISIBLECOLORCACHED_OFFSET UNITYSDK_OFFSET(0x1EC08600)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTVISIBLECOLOR_OFFSET UNITYSDK_OFFSET(0x1EC05190)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_MAINLIGHTALIGNMENT_OFFSET UNITYSDK_OFFSET(0x1EC09200)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_PRIMARYANGLERADCACHED_OFFSET UNITYSDK_OFFSET(0x1EC086A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_RADIALFALLOFF_OFFSET UNITYSDK_OFFSET(0x1EC05860)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_REVERSEDISTANCEFADE_OFFSET UNITYSDK_OFFSET(0x1EC05930)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_SCATTERINGANISOTROPY_OFFSET UNITYSDK_OFFSET(0x1EC058A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_SECONDARYANGLERADCACHED_OFFSET UNITYSDK_OFFSET(0x1EC086C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_SPOTENDFADEDISTANCE_OFFSET UNITYSDK_OFFSET(0x1EC056F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_SPOTENDFADEENABLED_OFFSET UNITYSDK_OFFSET(0x1EC05820)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_SPREADANGLEX_OFFSET UNITYSDK_OFFSET(0x1EC09300)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_SPREADANGLEY_OFFSET UNITYSDK_OFFSET(0x1EC09380)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_SPREADTANX_OFFSET UNITYSDK_OFFSET(0x1EC055F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_SPREADTANY_OFFSET UNITYSDK_OFFSET(0x1EC05660)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_STARTFADEDISTANCE_OFFSET UNITYSDK_OFFSET(0x1EC09470)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_TRANSFORMCACHED_OFFSET UNITYSDK_OFFSET(0x1EC08520)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_TRANSFORMFORWARDCACHED_OFFSET UNITYSDK_OFFSET(0x1EC085C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_TRANSFORMRIGHTCACHED_OFFSET UNITYSDK_OFFSET(0x1EC08540)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_TRANSFORMUPCACHED_OFFSET UNITYSDK_OFFSET(0x1EC08580)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_USECOLORTEMPERATURE_OFFSET UNITYSDK_OFFSET(0x1EC090D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_INVALIDATEALLCACHE_OFFSET UNITYSDK_OFFSET(0x1EC08130)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_ISBEYONDCULLDISTANCE_OFFSET UNITYSDK_OFFSET(0x1EC09720)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1EC08080)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_MARKRENDERINGDIRTY_OFFSET UNITYSDK_OFFSET(0x1EC07760)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1EC08250)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC07D90)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC07640)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_REBUILDMESH_OFFSET UNITYSDK_OFFSET(0x1EC0AEE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_REFRESHRENDERING_OFFSET UNITYSDK_OFFSET(0x1EC08190)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_RESOLVEBASEMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC09990)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_RESOLVELIGHTMATERIAL_OFFSET UNITYSDK_OFFSET(0x1EC0A320)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_RESOLVESHADER_OFFSET UNITYSDK_OFFSET(0x1EC09E70)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SETDISTANCECULLED_OFFSET UNITYSDK_OFFSET(0x1EC09570)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SETMATERIALKEYWORD_OFFSET UNITYSDK_OFFSET(0x1EC0AAD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SETRENDERERENABLED_OFFSET UNITYSDK_OFFSET(0x1EC077F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_ALIGNSHEARCACHED_OFFSET UNITYSDK_OFFSET(0x1EC08690)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_AREAEDGESOFTNESS_OFFSET UNITYSDK_OFFSET(0x1EC05770)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_BASELIGHTCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1EC08FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_BOUNDINGORIGINCACHED_OFFSET UNITYSDK_OFFSET(0x1EC08640)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_BOUNDINGRADIUSCACHED_OFFSET UNITYSDK_OFFSET(0x1EC08670)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_CONTROLLEDBYSCENEOBJECTPROXY_OFFSET UNITYSDK_OFFSET(0x1EC059E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_COPYLIGHTCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1EC09050)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_CULLDISTANCE_OFFSET UNITYSDK_OFFSET(0x1EC05960)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_DEPTHFADEENABLED_OFFSET UNITYSDK_OFFSET(0x1EC05850)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_DEPTHFADE_OFFSET UNITYSDK_OFFSET(0x1EC057F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_DISTANCEFADEENABLED_OFFSET UNITYSDK_OFFSET(0x1EC09410)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_EDGESOFTNESSENABLED_OFFSET UNITYSDK_OFFSET(0x1EC05810)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_EDGESOFTNESS_OFFSET UNITYSDK_OFFSET(0x1EC056E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_ENDFADEDISTANCE_OFFSET UNITYSDK_OFFSET(0x1EC09500)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_HEIGHTFALLOFF_OFFSET UNITYSDK_OFFSET(0x1EC05890)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LASTUPDATEDFRAME_OFFSET UNITYSDK_OFFSET(0x1EC08710)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTCOLORTEMPERATURE_OFFSET UNITYSDK_OFFSET(0x1EC060E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTCOLOR_OFFSET UNITYSDK_OFFSET(0x1EC06010)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTINTENSITY_OFFSET UNITYSDK_OFFSET(0x1EC06150)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTMASK_OFFSET UNITYSDK_OFFSET(0x1EC092A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTPRIMARYANGLE_OFFSET UNITYSDK_OFFSET(0x1EC06230)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTRANGE_OFFSET UNITYSDK_OFFSET(0x1EC061C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTRECT_OFFSET UNITYSDK_OFFSET(0x1EC091A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTSCATTERINGSQRCACHED_OFFSET UNITYSDK_OFFSET(0x1EC086F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTSCATTERING_OFFSET UNITYSDK_OFFSET(0x1EC09110)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTSECONDARYANGLE_OFFSET UNITYSDK_OFFSET(0x1EC062A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTSHAPE_OFFSET UNITYSDK_OFFSET(0x1EC05FB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTVISIBLECOLORCACHED_OFFSET UNITYSDK_OFFSET(0x1EC08610)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_MAINLIGHTALIGNMENT_OFFSET UNITYSDK_OFFSET(0x1EC09210)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_PRIMARYANGLERADCACHED_OFFSET UNITYSDK_OFFSET(0x1EC086B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_RADIALFALLOFF_OFFSET UNITYSDK_OFFSET(0x1EC05870)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_REVERSEDISTANCEFADE_OFFSET UNITYSDK_OFFSET(0x1EC05940)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_SCATTERINGANISOTROPY_OFFSET UNITYSDK_OFFSET(0x1EC058B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_SECONDARYANGLERADCACHED_OFFSET UNITYSDK_OFFSET(0x1EC086D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_SPOTENDFADEDISTANCE_OFFSET UNITYSDK_OFFSET(0x1EC05700)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_SPOTENDFADEENABLED_OFFSET UNITYSDK_OFFSET(0x1EC05830)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_SPREADANGLEX_OFFSET UNITYSDK_OFFSET(0x1EC09310)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_SPREADANGLEY_OFFSET UNITYSDK_OFFSET(0x1EC09390)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_STARTFADEDISTANCE_OFFSET UNITYSDK_OFFSET(0x1EC09480)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_TRANSFORMCACHED_OFFSET UNITYSDK_OFFSET(0x1EC08530)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_TRANSFORMFORWARDCACHED_OFFSET UNITYSDK_OFFSET(0x1EC085E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_TRANSFORMRIGHTCACHED_OFFSET UNITYSDK_OFFSET(0x1EC08560)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_TRANSFORMUPCACHED_OFFSET UNITYSDK_OFFSET(0x1EC085A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_USECOLORTEMPERATURE_OFFSET UNITYSDK_OFFSET(0x1EC06080)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_STARTDISTANCECULLING_OFFSET UNITYSDK_OFFSET(0x1EC07980)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_STOPDISTANCECULLING_OFFSET UNITYSDK_OFFSET(0x1EC07E10)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_UPDATELIGHTCACHEFORCE_OFFSET UNITYSDK_OFFSET(0x1EC06650)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_UPDATELIGHTCACHE_OFFSET UNITYSDK_OFFSET(0x1EC08720)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_UPDATEMATERIALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1EC0B5B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_UPDATERENDERING_OFFSET UNITYSDK_OFFSET(0x1EC079D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_UPDATERUNTIMEDISTANCECULL_OFFSET UNITYSDK_OFFSET(0x1EC07EC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC07E60)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT__CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC0BE10)
#define UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT__CTOR_OFFSET UNITYSDK_OFFSET(0x1EC0BD20)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int VolumetricLight_TypeDefinitionIndex = 28093;

	class VolumetricLight : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_ShapeKeywords()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x25BE0);
		}
		static ::UnityEngine::Material** StaticGet_s_sharedMaterial()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x25BE8);
		}
		static ::UnityEngine::Light** StaticGet__cachedMainLight()
		{
			return (::UnityEngine::Light**)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x25BF0);
		}
		static ::System::Int32* StaticGet_IdScattering()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x7560);
		}
		static ::System::Int32* StaticGet_IdRight()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x7564);
		}
		static ::System::Int32* StaticGet_IdRange()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x7568);
		}
		static ::System::Int32* StaticGet_IdBoundingRadius()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x756C);
		}
		static ::System::Int32* StaticGet_IdWorldToMask()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x7570);
		}
		static ::System::Int32* StaticGet_IdHasMask()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x7574);
		}
		static ::System::Int32* StaticGet_IdSecondaryAngle()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x7578);
		}
		static ::System::Int32* StaticGet_IdUp()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x757C);
		}
		static ::System::Int32* StaticGet__cachedMainLightFrame()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x7580);
		}
		static ::System::Int32* StaticGet_IdInvEdgeSoftness()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x7584);
		}
		static ::System::Int32* StaticGet_IdMaskType()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x7588);
		}
		static ::System::Int32* StaticGet_IdForward()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x758C);
		}
		static ::System::Int32* StaticGet_IdBoundingOrigin()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x7590);
		}
		static ::System::Int32* StaticGet_IdAreaParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x7594);
		}
		static ::System::Int32* StaticGet_IdEdgeSoftness()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x7598);
		}
		static ::System::Int32* StaticGet_IdOrigin()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x759C);
		}
		static ::System::Int32* StaticGet_IdColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x75A0);
		}
		static ::System::Int32* StaticGet_IdUniformFalloff()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x75A4);
		}
		static ::System::Int32* StaticGet_IdMaskReverse()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x75A8);
		}
		static ::System::Int32* StaticGet_IdPrimaryAngle()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x75AC);
		}
		static ::System::Int32* StaticGet_IdSpotEndFadeDistance()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x75B0);
		}
		static ::System::Int32* StaticGet_IdScatteringAniso()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x75B4);
		}
		static ::System::Int32* StaticGet_IdFadeParams()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x75B8);
		}
		static ::System::Int32* StaticGet_IdRect()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x75BC);
		}
		static ::System::Int32* StaticGet_IdAlignShear()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x75C0);
		}
		static ::System::Int32* StaticGet_IdDepthFade()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VolumetricLight_TypeDefinitionIndex)->GetStaticField(0x75C4);
		}
		// static const ::System::Single MaxSpreadAngle; // 0x0
		// static const ::System::Single MinAlignForward; // 0x0
		// static const ::System::String* ShaderName; // 0x0
		// static const ::System::String* RuntimeMaterialName; // 0x0
		// static const ::System::Single EffectMinValue; // 0x0
		// static const ::System::Int32 RuntimeCullCheckInterval = 0x1E; // 0x0
		::UnityEngine::Light* _baseLightComponent; // 0x18
		::System::Boolean _copyLightComponent; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::LightShape _lightShape; // 0x24
		::UnityEngine::Color _lightColor; // 0x28
		::System::Boolean _useColorTemperature; // 0x38
		::System::Byte _padding1[0x3];
		::System::Single _lightColorTemperature; // 0x3C
		::System::Single _lightIntensity; // 0x40
		::System::Single _lightScattering; // 0x44
		::System::Single _lightRange; // 0x48
		::UnityEngine::Vector2 _lightRect; // 0x4C
		::System::Boolean _mainLightAlignment; // 0x54
		::System::Byte _padding2[0x3];
		::System::Single _lightPrimaryAngle; // 0x58
		::System::Single _lightSecondaryAngle; // 0x5C
		::System::Single _spreadAngleX; // 0x60
		::System::Single _spreadAngleY; // 0x64
		::System::Single _edgeSoftness; // 0x68
		::System::Single _spotEndFadeDistance; // 0x6C
		::System::Single _areaEdgeSoftness; // 0x70
		::System::Single _radialFalloff; // 0x74
		::System::Single _heightFalloff; // 0x78
		::System::Single _scatteringAnisotropy; // 0x7C
		::UnityEngine::Rendering::Universal::VolumetricLightMask* _lightMask; // 0x80
		::UnityEngine::Material* _material; // 0x88
		::System::Boolean _distanceFadeEnabled; // 0x90
		::System::Byte _padding3[0x3];
		::System::Single _startFadeDistance; // 0x94
		::System::Single _endFadeDistance; // 0x98
		::System::Boolean _reverseDistanceFade; // 0x9C
		::System::Byte _padding4[0x3];
		::System::Single _cullDistance; // 0xA0
		::System::Single _depthFade; // 0xA4
		::System::Boolean _controlledBySceneObjectProxy; // 0xA8
		::System::Boolean _realtimeUpdate; // 0xA9
		::System::Boolean _edgeSoftnessEnabled; // 0xAA
		::System::Boolean _spotEndFadeEnabled; // 0xAB
		::System::Boolean _depthFadeEnabled; // 0xAC
		::System::Byte _padding5[0x3];
		::UnityEngine::Transform* _TransformCached_k__BackingField; // 0xB0
		::UnityEngine::Vector3 _TransformRightCached_k__BackingField; // 0xB8
		::UnityEngine::Vector3 _TransformUpCached_k__BackingField; // 0xC4
		::UnityEngine::Vector3 _TransformForwardCached_k__BackingField; // 0xD0
		::UnityEngine::Color _LightVisibleColorCached_k__BackingField; // 0xDC
		::UnityEngine::Vector3 _BoundingOriginCached_k__BackingField; // 0xEC
		::System::Single _BoundingRadiusCached_k__BackingField; // 0xF8
		::UnityEngine::Vector2 _AlignShearCached_k__BackingField; // 0xFC
		::UnityEngine::Vector4 _PrimaryAngleRadCached_k__BackingField; // 0x104
		::UnityEngine::Vector4 _SecondaryAngleRadCached_k__BackingField; // 0x114
		::System::Single _LightScatteringSqrCached_k__BackingField; // 0x124
		::System::Int32 _LastUpdatedFrame_k__BackingField; // 0x128
		::System::Boolean _transformHasBeenCached; // 0x12C
		::System::Boolean _baseLightComponentInvalidated; // 0x12D
		::System::Boolean _copyLightComponentInvalidated; // 0x12E
		::System::Boolean _lightShapeInvalidated; // 0x12F
		::System::Boolean _lightColorInvalidated; // 0x130
		::System::Boolean _useColorTemperatureInvalidated; // 0x131
		::System::Boolean _lightColorTemperatureInvalidated; // 0x132
		::System::Boolean _lightIntensityInvalidated; // 0x133
		::System::Boolean _lightScatteringInvalidated; // 0x134
		::System::Boolean _lightRangeInvalidated; // 0x135
		::System::Boolean _lightRectInvalidated; // 0x136
		::System::Boolean _mainLightAlignmentInvalidated; // 0x137
		::System::Boolean _lightPrimaryAngleInvalidated; // 0x138
		::System::Boolean _lightSecondaryAngleInvalidated; // 0x139
		::System::Boolean _lightMaskInvalidated; // 0x13A
		::System::Boolean _spreadAngleXInvalidated; // 0x13B
		::System::Boolean _spreadAngleYInvalidated; // 0x13C
		::System::Boolean _distanceFadeEnabledInvalidated; // 0x13D
		::System::Boolean _startFadeDistanceInvalidated; // 0x13E
		::System::Boolean _endFadeDistanceInvalidated; // 0x13F
		::UnityEngine::Material* _runtimeMaterial; // 0x140
		::UnityEngine::Material* _runtimeMaterialSource; // 0x148
		::System::Int32 _runtimeMaterialShape; // 0x150
		::System::Byte _padding6[0x4];
		::UnityEngine::MeshFilter* _meshFilter; // 0x158
		::UnityEngine::MeshRenderer* _meshRenderer; // 0x160
		::UnityEngine::Mesh* _boundsMesh; // 0x168
		::UnityEngine::MaterialPropertyBlock* _propertyBlock; // 0x170
		::System::Boolean _renderingDirty; // 0x178
		::System::Boolean _meshParamsDirty; // 0x179
		::System::Byte _padding7[0x2];
		::System::Int32 _nextCullCheckFrame; // 0x17C
		::System::Boolean _distanceCulled; // 0x180

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT__CCTOR_OFFSET))();
		}

		::System::Boolean get_LightEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTENABLED_OFFSET))(this);
		}

		::UnityEngine::Color get_LightVisibleColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTVISIBLECOLOR_OFFSET))(this);
		}

		::System::Single get_BoundingRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_BOUNDINGRADIUS_OFFSET))(this);
		}

		::System::Single AreaBoundingRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_AREABOUNDINGRADIUS_OFFSET))(this);
		}

		::System::Single get_SpreadTanX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_SPREADTANX_OFFSET))(this);
		}

		::System::Single get_SpreadTanY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_SPREADTANY_OFFSET))(this);
		}

		::System::Single get_edgeSoftness()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_EDGESOFTNESS_OFFSET))(this);
		}

		::System::Void set_edgeSoftness(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_EDGESOFTNESS_OFFSET))(this, value);
		}

		::System::Single get_spotEndFadeDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_SPOTENDFADEDISTANCE_OFFSET))(this);
		}

		::System::Void set_spotEndFadeDistance(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_SPOTENDFADEDISTANCE_OFFSET))(this, value);
		}

		::System::Single get_areaEdgeSoftness()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_AREAEDGESOFTNESS_OFFSET))(this);
		}

		::System::Void set_areaEdgeSoftness(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_AREAEDGESOFTNESS_OFFSET))(this, value);
		}

		::System::Single get_depthFade()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_DEPTHFADE_OFFSET))(this);
		}

		::System::Void set_depthFade(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_DEPTHFADE_OFFSET))(this, value);
		}

		::System::Boolean get_edgeSoftnessEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_EDGESOFTNESSENABLED_OFFSET))(this);
		}

		::System::Void set_edgeSoftnessEnabled(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_EDGESOFTNESSENABLED_OFFSET))(this, value);
		}

		::System::Boolean get_spotEndFadeEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_SPOTENDFADEENABLED_OFFSET))(this);
		}

		::System::Void set_spotEndFadeEnabled(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_SPOTENDFADEENABLED_OFFSET))(this, value);
		}

		::System::Boolean get_depthFadeEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_DEPTHFADEENABLED_OFFSET))(this);
		}

		::System::Void set_depthFadeEnabled(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_DEPTHFADEENABLED_OFFSET))(this, value);
		}

		::System::Single get_radialFalloff()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_RADIALFALLOFF_OFFSET))(this);
		}

		::System::Void set_radialFalloff(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_RADIALFALLOFF_OFFSET))(this, value);
		}

		::System::Single get_heightFalloff()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_HEIGHTFALLOFF_OFFSET))(this);
		}

		::System::Void set_heightFalloff(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_HEIGHTFALLOFF_OFFSET))(this, value);
		}

		::System::Single get_scatteringAnisotropy()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_SCATTERINGANISOTROPY_OFFSET))(this);
		}

		::System::Void set_scatteringAnisotropy(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_SCATTERINGANISOTROPY_OFFSET))(this, value);
		}

		::System::Boolean get_reverseDistanceFade()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_REVERSEDISTANCEFADE_OFFSET))(this);
		}

		::System::Void set_reverseDistanceFade(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_REVERSEDISTANCEFADE_OFFSET))(this, value);
		}

		::System::Single get_cullDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_CULLDISTANCE_OFFSET))(this);
		}

		::System::Void set_cullDistance(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_CULLDISTANCE_OFFSET))(this, value);
		}

		::System::Boolean get_CanCopyLightComponent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_CANCOPYLIGHTCOMPONENT_OFFSET))(this);
		}

		::System::Boolean get_ControlledBySceneObjectProxy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_CONTROLLEDBYSCENEOBJECTPROXY_OFFSET))(this);
		}

		::System::Void set_ControlledBySceneObjectProxy(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_CONTROLLEDBYSCENEOBJECTPROXY_OFFSET))(this, value);
		}

		::System::Void CopyFromLightComponentSettings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_COPYFROMLIGHTCOMPONENTSETTINGS_OFFSET))(this);
		}

		::System::Void CopyToLightComponentSettings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_COPYTOLIGHTCOMPONENTSETTINGS_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_AWAKE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_ONDISABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_UPDATE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_LATEUPDATE_OFFSET))(this);
		}

		::System::Void RefreshRendering()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_REFRESHRENDERING_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_ONDESTROY_OFFSET))(this);
		}

		::UnityEngine::Transform* get_TransformCached()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_TRANSFORMCACHED_OFFSET))(this);
		}

		::System::Void set_TransformCached(::UnityEngine::Transform* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_TRANSFORMCACHED_OFFSET))(this, value);
		}

		::UnityEngine::Vector3 get_TransformRightCached()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_TRANSFORMRIGHTCACHED_OFFSET))(this);
		}

		::System::Void set_TransformRightCached(::UnityEngine::Vector3 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_TRANSFORMRIGHTCACHED_OFFSET))(this, value);
		}

		::UnityEngine::Vector3 get_TransformUpCached()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_TRANSFORMUPCACHED_OFFSET))(this);
		}

		::System::Void set_TransformUpCached(::UnityEngine::Vector3 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_TRANSFORMUPCACHED_OFFSET))(this, value);
		}

		::UnityEngine::Vector3 get_TransformForwardCached()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_TRANSFORMFORWARDCACHED_OFFSET))(this);
		}

		::System::Void set_TransformForwardCached(::UnityEngine::Vector3 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_TRANSFORMFORWARDCACHED_OFFSET))(this, value);
		}

		::UnityEngine::Color get_LightVisibleColorCached()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTVISIBLECOLORCACHED_OFFSET))(this);
		}

		::System::Void set_LightVisibleColorCached(::UnityEngine::Color value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTVISIBLECOLORCACHED_OFFSET))(this, value);
		}

		::UnityEngine::Vector3 get_BoundingOriginCached()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_BOUNDINGORIGINCACHED_OFFSET))(this);
		}

		::System::Void set_BoundingOriginCached(::UnityEngine::Vector3 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_BOUNDINGORIGINCACHED_OFFSET))(this, value);
		}

		::System::Single get_BoundingRadiusCached()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_BOUNDINGRADIUSCACHED_OFFSET))(this);
		}

		::System::Void set_BoundingRadiusCached(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_BOUNDINGRADIUSCACHED_OFFSET))(this, value);
		}

		::UnityEngine::Vector2 get_AlignShearCached()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_ALIGNSHEARCACHED_OFFSET))(this);
		}

		::System::Void set_AlignShearCached(::UnityEngine::Vector2 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_ALIGNSHEARCACHED_OFFSET))(this, value);
		}

		::UnityEngine::Vector4 get_PrimaryAngleRadCached()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_PRIMARYANGLERADCACHED_OFFSET))(this);
		}

		::System::Void set_PrimaryAngleRadCached(::UnityEngine::Vector4 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_PRIMARYANGLERADCACHED_OFFSET))(this, value);
		}

		::UnityEngine::Vector4 get_SecondaryAngleRadCached()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_SECONDARYANGLERADCACHED_OFFSET))(this);
		}

		::System::Void set_SecondaryAngleRadCached(::UnityEngine::Vector4 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_SECONDARYANGLERADCACHED_OFFSET))(this, value);
		}

		::System::Single get_LightScatteringSqrCached()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTSCATTERINGSQRCACHED_OFFSET))(this);
		}

		::System::Void set_LightScatteringSqrCached(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTSCATTERINGSQRCACHED_OFFSET))(this, value);
		}

		::System::Int32 get_LastUpdatedFrame()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LASTUPDATEDFRAME_OFFSET))(this);
		}

		::System::Void set_LastUpdatedFrame(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LASTUPDATEDFRAME_OFFSET))(this, value);
		}

		::System::Void UpdateLightCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_UPDATELIGHTCACHE_OFFSET))(this);
		}

		::System::Void UpdateLightCacheForce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_UPDATELIGHTCACHEFORCE_OFFSET))(this);
		}

		::System::Void InvalidateAllCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_INVALIDATEALLCACHE_OFFSET))(this);
		}

		::UnityEngine::Vector3 ComputeBoundingOrigin()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_COMPUTEBOUNDINGORIGIN_OFFSET))(this);
		}

		::UnityEngine::Vector2 ComputeAlignShear()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_COMPUTEALIGNSHEAR_OFFSET))(this);
		}

		static ::UnityEngine::Light* GetMainDirectionalLight()
		{
			return ((::UnityEngine::Light*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GETMAINDIRECTIONALLIGHT_OFFSET))();
		}

		::UnityEngine::Light* get_baseLightComponent()
		{
			return ((::UnityEngine::Light*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_BASELIGHTCOMPONENT_OFFSET))(this);
		}

		::System::Void set_baseLightComponent(::UnityEngine::Light* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Light*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_BASELIGHTCOMPONENT_OFFSET))(this, value);
		}

		::System::Boolean get_copyLightComponent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_COPYLIGHTCOMPONENT_OFFSET))(this);
		}

		::System::Void set_copyLightComponent(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_COPYLIGHTCOMPONENT_OFFSET))(this, value);
		}

		::UnityEngine::Rendering::Universal::LightShape get_lightShape()
		{
			return ((::UnityEngine::Rendering::Universal::LightShape(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTSHAPE_OFFSET))(this);
		}

		::System::Void set_lightShape(::UnityEngine::Rendering::Universal::LightShape value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LightShape))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTSHAPE_OFFSET))(this, value);
		}

		::UnityEngine::Color get_lightColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTCOLOR_OFFSET))(this);
		}

		::System::Void set_lightColor(::UnityEngine::Color value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTCOLOR_OFFSET))(this, value);
		}

		::System::Boolean get_useColorTemperature()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_USECOLORTEMPERATURE_OFFSET))(this);
		}

		::System::Void set_useColorTemperature(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_USECOLORTEMPERATURE_OFFSET))(this, value);
		}

		::System::Single get_lightColorTemperature()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTCOLORTEMPERATURE_OFFSET))(this);
		}

		::System::Void set_lightColorTemperature(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTCOLORTEMPERATURE_OFFSET))(this, value);
		}

		::System::Single get_lightIntensity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTINTENSITY_OFFSET))(this);
		}

		::System::Void set_lightIntensity(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTINTENSITY_OFFSET))(this, value);
		}

		::System::Single get_lightScattering()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTSCATTERING_OFFSET))(this);
		}

		::System::Void set_lightScattering(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTSCATTERING_OFFSET))(this, value);
		}

		::System::Single get_lightRange()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTRANGE_OFFSET))(this);
		}

		::System::Void set_lightRange(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTRANGE_OFFSET))(this, value);
		}

		::UnityEngine::Vector2 get_lightRect()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTRECT_OFFSET))(this);
		}

		::System::Void set_lightRect(::UnityEngine::Vector2 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTRECT_OFFSET))(this, value);
		}

		::System::Boolean get_mainLightAlignment()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_MAINLIGHTALIGNMENT_OFFSET))(this);
		}

		::System::Void set_mainLightAlignment(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_MAINLIGHTALIGNMENT_OFFSET))(this, value);
		}

		::System::Single get_lightPrimaryAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTPRIMARYANGLE_OFFSET))(this);
		}

		::System::Void set_lightPrimaryAngle(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTPRIMARYANGLE_OFFSET))(this, value);
		}

		::System::Single get_lightSecondaryAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTSECONDARYANGLE_OFFSET))(this);
		}

		::System::Void set_lightSecondaryAngle(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTSECONDARYANGLE_OFFSET))(this, value);
		}

		::UnityEngine::Rendering::Universal::VolumetricLightMask* get_lightMask()
		{
			return ((::UnityEngine::Rendering::Universal::VolumetricLightMask*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_LIGHTMASK_OFFSET))(this);
		}

		::System::Void set_lightMask(::UnityEngine::Rendering::Universal::VolumetricLightMask* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::VolumetricLightMask*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_LIGHTMASK_OFFSET))(this, value);
		}

		::System::Single get_spreadAngleX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_SPREADANGLEX_OFFSET))(this);
		}

		::System::Void set_spreadAngleX(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_SPREADANGLEX_OFFSET))(this, value);
		}

		::System::Single get_spreadAngleY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_SPREADANGLEY_OFFSET))(this);
		}

		::System::Void set_spreadAngleY(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_SPREADANGLEY_OFFSET))(this, value);
		}

		::System::Boolean get_distanceFadeEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_DISTANCEFADEENABLED_OFFSET))(this);
		}

		::System::Void set_distanceFadeEnabled(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_DISTANCEFADEENABLED_OFFSET))(this, value);
		}

		::System::Single get_startFadeDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_STARTFADEDISTANCE_OFFSET))(this);
		}

		::System::Void set_startFadeDistance(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_STARTFADEDISTANCE_OFFSET))(this, value);
		}

		::System::Single get_endFadeDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_ENDFADEDISTANCE_OFFSET))(this);
		}

		::System::Void set_endFadeDistance(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SET_ENDFADEDISTANCE_OFFSET))(this, value);
		}

		::System::Void StartDistanceCulling()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_STARTDISTANCECULLING_OFFSET))(this);
		}

		::System::Void StopDistanceCulling()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_STOPDISTANCECULLING_OFFSET))(this);
		}

		::System::Void UpdateRuntimeDistanceCull()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_UPDATERUNTIMEDISTANCECULL_OFFSET))(this);
		}

		::System::Boolean IsBeyondCullDistance(::UnityEngine::Camera* camera)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_ISBEYONDCULLDISTANCE_OFFSET))(this, camera);
		}

		::System::Void SetDistanceCulled(::System::Boolean culled)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SETDISTANCECULLED_OFFSET))(this, culled);
		}

		::UnityEngine::Material* ResolveBaseMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_RESOLVEBASEMATERIAL_OFFSET))(this);
		}

		::UnityEngine::Material* ResolveLightMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_RESOLVELIGHTMATERIAL_OFFSET))(this);
		}

		::System::Void SetMaterialKeyword(::System::String* keyword, ::System::Boolean enabled)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SETMATERIALKEYWORD_OFFSET))(this, keyword, enabled);
		}

		::System::Boolean get_IsSpotShape()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_ISSPOTSHAPE_OFFSET))(this);
		}

		::System::Single get_EffectiveEdgeSoftness()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_EFFECTIVEEDGESOFTNESS_OFFSET))(this);
		}

		::System::Single get_EffectiveSpotEndFadeDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_EFFECTIVESPOTENDFADEDISTANCE_OFFSET))(this);
		}

		::System::Single get_EffectiveDepthFade()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_EFFECTIVEDEPTHFADE_OFFSET))(this);
		}

		::System::Boolean get_HasActiveMask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_GET_HASACTIVEMASK_OFFSET))(this);
		}

		::System::Void DestroyRuntimeMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_DESTROYRUNTIMEMATERIAL_OFFSET))(this);
		}

		static ::UnityEngine::Shader* ResolveShader()
		{
			return ((::UnityEngine::Shader*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_RESOLVESHADER_OFFSET))();
		}

		::System::Void EnsureRenderingComponents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_ENSURERENDERINGCOMPONENTS_OFFSET))(this);
		}

		::System::Void MarkRenderingDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_MARKRENDERINGDIRTY_OFFSET))(this);
		}

		::System::Void SetRendererEnabled(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_SETRENDERERENABLED_OFFSET))(this, value);
		}

		::System::Void UpdateRendering()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_UPDATERENDERING_OFFSET))(this);
		}

		::System::Void RebuildMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_REBUILDMESH_OFFSET))(this);
		}

		::System::Void UpdateMaterialProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_UPDATEMATERIALPROPERTIES_OFFSET))(this);
		}

		::System::Void DestroyRenderingResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VOLUMETRICLIGHT_DESTROYRENDERINGRESOURCES_OFFSET))(this);
		}
	};
}
