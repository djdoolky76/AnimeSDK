#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireVolumeNeeds.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NapFire { class NapFireLightingOverride; }
namespace NapFire { class NapFireLightingSettings; }
namespace NapFire { class NapFireQualityProfile; }
namespace NapFire { class NapFireSettings; }
namespace NapFire { class NapFireSimulation; }
namespace NapFire { class NapFireSkinnedMeshSource; }
namespace NapFire { class NapFireSolverSettings; }
namespace NapFire::Diagnostics { class PerformanceResources; }
namespace NapFire::Diagnostics { class PerformanceTracker; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::ObjectModel { template <typename T> class ReadOnlyCollection_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture3D; }

#define NAPFIRE_NAPFIREVOLUME_ADDMANIPULATOR_OFFSET UNITYSDK_OFFSET(0x1D73F2F0)
#define NAPFIRE_NAPFIREVOLUME_ADD_AFTERSIMULATIONSTEP_OFFSET UNITYSDK_OFFSET(0x1D73F170)
#define NAPFIRE_NAPFIREVOLUME_ADD_BEFORESIMULATIONSTEP_OFFSET UNITYSDK_OFFSET(0x1D73F0F0)
#define NAPFIRE_NAPFIREVOLUME_ADD_TIMELINEPREVIEWMODECHANGED_OFFSET UNITYSDK_OFFSET(0x1D769AF0)
#define NAPFIRE_NAPFIREVOLUME_ADVANCESTEPS_OFFSET UNITYSDK_OFFSET(0x1D76C940)
#define NAPFIRE_NAPFIREVOLUME_ADVANCEVISIBILITYCLOCK_OFFSET UNITYSDK_OFFSET(0x1D75BC60)
#define NAPFIRE_NAPFIREVOLUME_BINDQUALITY_OFFSET UNITYSDK_OFFSET(0x1D76A6B0)
#define NAPFIRE_NAPFIREVOLUME_BORROWPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1D76A9A0)
#define NAPFIRE_NAPFIREVOLUME_CLEARSIMULATION_OFFSET UNITYSDK_OFFSET(0x1D73F540)
#define NAPFIRE_NAPFIREVOLUME_COLLECTPERFORMANCERESOURCES_OFFSET UNITYSDK_OFFSET(0x1D76A3F0)
#define NAPFIRE_NAPFIREVOLUME_DISPOSESIMULATION_OFFSET UNITYSDK_OFFSET(0x1D76BCA0)
#define NAPFIRE_NAPFIREVOLUME_ENSUREINSTANCE_OFFSET UNITYSDK_OFFSET(0x1D76C4A0)
#define NAPFIRE_NAPFIREVOLUME_ENSUREREADY_OFFSET UNITYSDK_OFFSET(0x1D76CE00)
#define NAPFIRE_NAPFIREVOLUME_GET_ACTIVEVOLUMES_OFFSET UNITYSDK_OFFSET(0x1D76A490)
#define NAPFIRE_NAPFIREVOLUME_GET_BOUNDSCENTER_OFFSET UNITYSDK_OFFSET(0x1D769E80)
#define NAPFIRE_NAPFIREVOLUME_GET_BOUNDSSIZE_OFFSET UNITYSDK_OFFSET(0x1D769EB0)
#define NAPFIRE_NAPFIREVOLUME_GET_CLONEINDEPENDENTLIGHTING_OFFSET UNITYSDK_OFFSET(0x1D76A540)
#define NAPFIRE_NAPFIREVOLUME_GET_CLONEMODE_OFFSET UNITYSDK_OFFSET(0x1D76A500)
#define NAPFIRE_NAPFIREVOLUME_GET_CLONESOURCE_OFFSET UNITYSDK_OFFSET(0x1D76A520)
#define NAPFIRE_NAPFIREVOLUME_GET_CONTAINERCENTER_OFFSET UNITYSDK_OFFSET(0x1D75B290)
#define NAPFIRE_NAPFIREVOLUME_GET_CONTAINERSIZE_OFFSET UNITYSDK_OFFSET(0x1D753370)
#define NAPFIRE_NAPFIREVOLUME_GET_DEBUGCOLOR_OFFSET UNITYSDK_OFFSET(0x1D76B2B0)
#define NAPFIRE_NAPFIREVOLUME_GET_DEBUGDENSITYLOD_OFFSET UNITYSDK_OFFSET(0x1D76AD30)
#define NAPFIRE_NAPFIREVOLUME_GET_DEBUGFUELTEMPERATURE_OFFSET UNITYSDK_OFFSET(0x1D76B2D0)
#define NAPFIRE_NAPFIREVOLUME_GET_DEBUGILLUMINATION_OFFSET UNITYSDK_OFFSET(0x1D76B2F0)
#define NAPFIRE_NAPFIREVOLUME_GET_DEBUGLIGHTMAP_OFFSET UNITYSDK_OFFSET(0x1D76B390)
#define NAPFIRE_NAPFIREVOLUME_GET_DEBUGRANDOMNOISE_OFFSET UNITYSDK_OFFSET(0x1D76B440)
#define NAPFIRE_NAPFIREVOLUME_GET_DEBUGSHADOWMAP_OFFSET UNITYSDK_OFFSET(0x1D76B310)
#define NAPFIRE_NAPFIREVOLUME_GET_DEBUGSIMULATIONSTEP_OFFSET UNITYSDK_OFFSET(0x1D76B4A0)
#define NAPFIRE_NAPFIREVOLUME_GET_DEBUGSMOKE_OFFSET UNITYSDK_OFFSET(0x1D733510)
#define NAPFIRE_NAPFIREVOLUME_GET_DEBUGVELOCITY_OFFSET UNITYSDK_OFFSET(0x1D76B420)
#define NAPFIRE_NAPFIREVOLUME_GET_DENSITYDOWNSCALE_OFFSET UNITYSDK_OFFSET(0x1D76AD50)
#define NAPFIRE_NAPFIREVOLUME_GET_DISPLAYFULLSCREENMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D76B590)
#define NAPFIRE_NAPFIREVOLUME_GET_DISPLAYMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D76B570)
#define NAPFIRE_NAPFIREVOLUME_GET_DRAWSPARTICLES_OFFSET UNITYSDK_OFFSET(0x1D76B270)
#define NAPFIRE_NAPFIREVOLUME_GET_DRAWSPROJECTEDSHADOWS_OFFSET UNITYSDK_OFFSET(0x1D76B200)
#define NAPFIRE_NAPFIREVOLUME_GET_EDITPREVIEWACTIVE_OFFSET UNITYSDK_OFFSET(0x1D76A010)
#define NAPFIRE_NAPFIREVOLUME_GET_EDITPREVIEWRAW_OFFSET UNITYSDK_OFFSET(0x1D769F30)
#define NAPFIRE_NAPFIREVOLUME_GET_FEATUREENABLED_OFFSET UNITYSDK_OFFSET(0x1D76A330)
#define NAPFIRE_NAPFIREVOLUME_GET_ISCLONE_OFFSET UNITYSDK_OFFSET(0x1D76A4F0)
#define NAPFIRE_NAPFIREVOLUME_GET_ISLIVE_OFFSET UNITYSDK_OFFSET(0x1D76A000)
#define NAPFIRE_NAPFIREVOLUME_GET_LASTRENDERCAMERA_OFFSET UNITYSDK_OFFSET(0x1D76AD10)
#define NAPFIRE_NAPFIREVOLUME_GET_LASTRENDERSIZE_OFFSET UNITYSDK_OFFSET(0x1D76ACF0)
#define NAPFIRE_NAPFIREVOLUME_GET_LIGHTINGOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1D76A620)
#define NAPFIRE_NAPFIREVOLUME_GET_MANIPULATORS_OFFSET UNITYSDK_OFFSET(0x1D74E2D0)
#define NAPFIRE_NAPFIREVOLUME_GET_NEEDS_OFFSET UNITYSDK_OFFSET(0x1D76AE60)
#define NAPFIRE_NAPFIREVOLUME_GET_PAUSEOFFSCREENLIGHTING_OFFSET UNITYSDK_OFFSET(0x1D76A980)
#define NAPFIRE_NAPFIREVOLUME_GET_PERFORMANCE_OFFSET UNITYSDK_OFFSET(0x1D7549F0)
#define NAPFIRE_NAPFIREVOLUME_GET_PREVIEWINEDITMODE_OFFSET UNITYSDK_OFFSET(0x1D769F50)
#define NAPFIRE_NAPFIREVOLUME_GET_PROJECTIONACTIVE_OFFSET UNITYSDK_OFFSET(0x1D76B1C0)
#define NAPFIRE_NAPFIREVOLUME_GET_QUALITYOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1D76A640)
#define NAPFIRE_NAPFIREVOLUME_GET_RECENTLYVISIBLE_OFFSET UNITYSDK_OFFSET(0x1D75C800)
#define NAPFIRE_NAPFIREVOLUME_GET_SHOULDDISPLAY_OFFSET UNITYSDK_OFFSET(0x1D76B5B0)
#define NAPFIRE_NAPFIREVOLUME_GET_SHOULDPAUSEOFFSCREENSIMULATION_OFFSET UNITYSDK_OFFSET(0x1D75C5C0)
#define NAPFIRE_NAPFIREVOLUME_GET_SIMULATIONREADY_OFFSET UNITYSDK_OFFSET(0x1D73F520)
#define NAPFIRE_NAPFIREVOLUME_GET_SIMULATIONTOPOLOGY_OFFSET UNITYSDK_OFFSET(0x1D76B510)
#define NAPFIRE_NAPFIREVOLUME_GET_SIMULATION_OFFSET UNITYSDK_OFFSET(0x1D76B410)
#define NAPFIRE_NAPFIREVOLUME_GET_TIMELINEDRIVEN_OFFSET UNITYSDK_OFFSET(0x1D769E20)
#define NAPFIRE_NAPFIREVOLUME_GET_TIMELINEPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0x1D769A30)
#define NAPFIRE_NAPFIREVOLUME_GET_TIMELINESTEPSECONDS_OFFSET UNITYSDK_OFFSET(0x1D769E60)
#define NAPFIRE_NAPFIREVOLUME_GET_TIMELINETARGETSTEP_OFFSET UNITYSDK_OFFSET(0x1D769E40)
#define NAPFIRE_NAPFIREVOLUME_GET_USESCUSTOMSHADER_OFFSET UNITYSDK_OFFSET(0x1D7612B0)
#define NAPFIRE_NAPFIREVOLUME_GET_VISIBILITYTRACKING_OFFSET UNITYSDK_OFFSET(0x1D76A560)
#define NAPFIRE_NAPFIREVOLUME_HASMANIPULATOR_OFFSET UNITYSDK_OFFSET(0x1D76A170)
#define NAPFIRE_NAPFIREVOLUME_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1D76C580)
#define NAPFIRE_NAPFIREVOLUME_ISSUPPORTEDMANIPULATOR_OFFSET UNITYSDK_OFFSET(0x1D76A020)
#define NAPFIRE_NAPFIREVOLUME_MARKVISIBLE_OFFSET UNITYSDK_OFFSET(0x1D76A710)
#define NAPFIRE_NAPFIREVOLUME_NEEDSFLAG_OFFSET UNITYSDK_OFFSET(0x1D7519B0)
#define NAPFIRE_NAPFIREVOLUME_NOTIFYAFTERSTEP_OFFSET UNITYSDK_OFFSET(0x1D75FB90)
#define NAPFIRE_NAPFIREVOLUME_NOTIFYBEFORESTEP_OFFSET UNITYSDK_OFFSET(0x1D75D9F0)
#define NAPFIRE_NAPFIREVOLUME_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1D76BDA0)
#define NAPFIRE_NAPFIREVOLUME_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1D76BCD0)
#define NAPFIRE_NAPFIREVOLUME_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1D76B7D0)
#define NAPFIRE_NAPFIREVOLUME_REGISTERACTIVEVOLUME_OFFSET UNITYSDK_OFFSET(0x1D76BAE0)
#define NAPFIRE_NAPFIREVOLUME_RELEASEEDITPREVIEW_OFFSET UNITYSDK_OFFSET(0x1D76B950)
#define NAPFIRE_NAPFIREVOLUME_RELIGHT_OFFSET UNITYSDK_OFFSET(0x1D76CB30)
#define NAPFIRE_NAPFIREVOLUME_REMOVEMANIPULATOR_OFFSET UNITYSDK_OFFSET(0x1D76A2D0)
#define NAPFIRE_NAPFIREVOLUME_REMOVE_AFTERSIMULATIONSTEP_OFFSET UNITYSDK_OFFSET(0x1D73F270)
#define NAPFIRE_NAPFIREVOLUME_REMOVE_BEFORESIMULATIONSTEP_OFFSET UNITYSDK_OFFSET(0x1D73F1F0)
#define NAPFIRE_NAPFIREVOLUME_REMOVE_TIMELINEPREVIEWMODECHANGED_OFFSET UNITYSDK_OFFSET(0x1D769BD0)
#define NAPFIRE_NAPFIREVOLUME_REQUESTSTEP_OFFSET UNITYSDK_OFFSET(0x1D76C750)
#define NAPFIRE_NAPFIREVOLUME_RESETSURFACEMOTION_OFFSET UNITYSDK_OFFSET(0x1D758970)
#define NAPFIRE_NAPFIREVOLUME_RESTARTSIMULATION_OFFSET UNITYSDK_OFFSET(0x1D76CC00)
#define NAPFIRE_NAPFIREVOLUME_RETURNLIGHTS_OFFSET UNITYSDK_OFFSET(0x1D76ABB0)
#define NAPFIRE_NAPFIREVOLUME_RETURNPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1D76ABE0)
#define NAPFIRE_NAPFIREVOLUME_SETBOUNDS_OFFSET UNITYSDK_OFFSET(0x1D769EF0)
#define NAPFIRE_NAPFIREVOLUME_SETTIMELINEPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0x1D769CB0)
#define NAPFIRE_NAPFIREVOLUME_SET_BOUNDSCENTER_OFFSET UNITYSDK_OFFSET(0x1D769EA0)
#define NAPFIRE_NAPFIREVOLUME_SET_BOUNDSSIZE_OFFSET UNITYSDK_OFFSET(0x1D769ED0)
#define NAPFIRE_NAPFIREVOLUME_SET_CLONEINDEPENDENTLIGHTING_OFFSET UNITYSDK_OFFSET(0x1D76A550)
#define NAPFIRE_NAPFIREVOLUME_SET_CLONEMODE_OFFSET UNITYSDK_OFFSET(0x1D76A510)
#define NAPFIRE_NAPFIREVOLUME_SET_CLONESOURCE_OFFSET UNITYSDK_OFFSET(0x1D76A530)
#define NAPFIRE_NAPFIREVOLUME_SET_EDITPREVIEWRAW_OFFSET UNITYSDK_OFFSET(0x1D769F40)
#define NAPFIRE_NAPFIREVOLUME_SET_FEATUREENABLED_OFFSET UNITYSDK_OFFSET(0x1D76A390)
#define NAPFIRE_NAPFIREVOLUME_SET_LASTRENDERCAMERA_OFFSET UNITYSDK_OFFSET(0x1D76AD20)
#define NAPFIRE_NAPFIREVOLUME_SET_LASTRENDERSIZE_OFFSET UNITYSDK_OFFSET(0x1D76AD00)
#define NAPFIRE_NAPFIREVOLUME_SET_LIGHTINGOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1D76A630)
#define NAPFIRE_NAPFIREVOLUME_SET_PREVIEWINEDITMODE_OFFSET UNITYSDK_OFFSET(0x1D769F60)
#define NAPFIRE_NAPFIREVOLUME_SET_QUALITYOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1D76A650)
#define NAPFIRE_NAPFIREVOLUME_SET_TIMELINEDRIVEN_OFFSET UNITYSDK_OFFSET(0x1D769E30)
#define NAPFIRE_NAPFIREVOLUME_SET_TIMELINEPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0x1D769A90)
#define NAPFIRE_NAPFIREVOLUME_SET_TIMELINESTEPSECONDS_OFFSET UNITYSDK_OFFSET(0x1D769E70)
#define NAPFIRE_NAPFIREVOLUME_SET_TIMELINETARGETSTEP_OFFSET UNITYSDK_OFFSET(0x1D769E50)
#define NAPFIRE_NAPFIREVOLUME_SET_VISIBILITYTRACKING_OFFSET UNITYSDK_OFFSET(0x1D76A5C0)
#define NAPFIRE_NAPFIREVOLUME_SYNCEDITPREVIEW_OFFSET UNITYSDK_OFFSET(0x1D769FC0)
#define NAPFIRE_NAPFIREVOLUME_TRYEDITDELTA_OFFSET UNITYSDK_OFFSET(0x1D76C370)
#define NAPFIRE_NAPFIREVOLUME_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1D76ACE0)
#define NAPFIRE_NAPFIREVOLUME_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1D76AC60)
#define NAPFIRE_NAPFIREVOLUME_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x1D76BBF0)
#define NAPFIRE_NAPFIREVOLUME_UPDATE_OFFSET UNITYSDK_OFFSET(0x1D76BE70)
#define NAPFIRE_NAPFIREVOLUME__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D76D350)
#define NAPFIRE_NAPFIREVOLUME__CTOR_OFFSET UNITYSDK_OFFSET(0x1D76CFD0)

namespace NapFire
{
	inline static constexpr unsigned int NapFireVolume_TypeDefinitionIndex = 18127;

	class NapFireVolume : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Action** StaticGet_TimelinePreviewModeChanged()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(NapFireVolume_TypeDefinitionIndex)->GetStaticField(0x7BE0);
		}
		static ::System::Collections::Generic::List_1<::NapFire::NapFireVolume*>** StaticGet_Active()
		{
			return (::System::Collections::Generic::List_1<::NapFire::NapFireVolume*>**)Il2CppClass::FromTypeDefinitionIndex(NapFireVolume_TypeDefinitionIndex)->GetStaticField(0x7BE8);
		}
		static ::System::Boolean* StaticGet__TimelinePreviewMode_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolume_TypeDefinitionIndex)->GetStaticField(0x3F30);
		}
		static ::System::Boolean* StaticGet__VisibilityTracking_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolume_TypeDefinitionIndex)->GetStaticField(0x3F31);
		}
		static ::System::Boolean* StaticGet__FeatureEnabled_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapFireVolume_TypeDefinitionIndex)->GetStaticField(0x3F32);
		}
		::NapFire::NapFireSettings* Settings; // 0x18
		::System::Boolean OverrideQuality; // 0x20
		::System::Byte _padding0[0x7];
		::NapFire::NapFireSolverSettings* SolverSettings; // 0x28
		::NapFire::NapFireLightingSettings* Lighting; // 0x30
		::UnityEngine::Light* MainLight; // 0x38
		::System::Collections::Generic::List_1<::UnityEngine::Light*>* Lights; // 0x40
		::System::Boolean RunSimulation; // 0x48
		::System::Boolean _TimelineDriven_k__BackingField; // 0x49
		::System::Byte _padding1[0x2];
		::System::Int32 _TimelineTargetStep_k__BackingField; // 0x4C
		::System::Single _TimelineStepSeconds_k__BackingField; // 0x50
		::System::Byte _padding2[0x4];
		::System::Collections::Generic::List_1<::NapFire::NapFireSkinnedMeshSource*>* surfaceScratch; // 0x58
		::System::Int32 RenderPriority; // 0x60
		::UnityEngine::Vector3 boundsCenter; // 0x64
		::UnityEngine::Vector3 boundsSize; // 0x70
		::System::Boolean previewInEditMode; // 0x7C
		::System::Byte _padding3[0x3];
		::System::Double lastEditTick; // 0x80
		::System::Boolean editPreviewFaulted; // 0x88
		::System::Byte _padding4[0x7];
		::System::Action_1<::System::Single>* BeforeSimulationStep; // 0x90
		::System::Action_1<::System::Single>* AfterSimulationStep; // 0x98
		::System::Collections::Generic::List_1<::UnityEngine::MonoBehaviour*>* manipulators; // 0xA0
		::System::Collections::Generic::List_1<::UnityEngine::MonoBehaviour*>* manipulatorViewSource; // 0xA8
		::System::Collections::ObjectModel::ReadOnlyCollection_1<::UnityEngine::MonoBehaviour*>* manipulatorView; // 0xB0
		::NapFire::NapFireSimulation* simulation; // 0xB8
		::NapFire::Diagnostics::PerformanceTracker* performance; // 0xC0
		::System::Boolean _CloneMode_k__BackingField; // 0xC8
		::System::Byte _padding5[0x7];
		::NapFire::NapFireVolume* _CloneSource_k__BackingField; // 0xD0
		::System::Boolean borrowed; // 0xD8
		::System::Boolean restoreOnSerialize; // 0xD9
		::System::Byte _padding6[0x6];
		::NapFire::NapFireSettings* ownSettings; // 0xE0
		::NapFire::NapFireSolverSettings* ownSolverSettings; // 0xE8
		::NapFire::NapFireLightingSettings* ownLighting; // 0xF0
		::System::Boolean ownOverrideQuality; // 0xF8
		::System::Byte _padding7[0x7];
		::UnityEngine::Light* ownMainLight; // 0x100
		::System::Collections::Generic::List_1<::UnityEngine::Light*>* ownLights; // 0x108
		::System::Boolean lightsBorrowed; // 0x110
		::System::Boolean ownRunSimulation; // 0x111
		::System::Boolean _CloneIndependentLighting_k__BackingField; // 0x112
		::System::Byte _padding8[0x5];
		::NapFire::NapFireLightingOverride* _LightingOverride_k__BackingField; // 0x118
		::NapFire::NapFireQualityProfile* qualityOverride; // 0x120
		::System::Int32 lightingUpdatesSinceVisible; // 0x128
		::System::Int32 simulationUpdatesSinceVisible; // 0x12C
		::UnityEngine::Vector2Int _LastRenderSize_k__BackingField; // 0x130
		::UnityEngine::Camera* _LastRenderCamera_k__BackingField; // 0x138
		::NapFire::NapFireVolumeNeeds cachedNeeds; // 0x140
		::System::Byte _padding9[0x4];
		::UnityEngine::Material* cachedNeedsMaterial; // 0x148
		::UnityEngine::Shader* cachedNeedsShader; // 0x150
		::System::Boolean cachedNeedsOverride; // 0x158
		::System::Byte _padding10[0x3];
		::NapFire::NapFireVolumeNeeds cachedNeedsOverrideValue; // 0x15C
		::System::Boolean cachedNeedsValid; // 0x160

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME__CCTOR_OFFSET))();
		}

		static ::System::Boolean get_TimelinePreviewMode()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_TIMELINEPREVIEWMODE_OFFSET))();
		}

		static ::System::Void set_TimelinePreviewMode(::System::Boolean value)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SET_TIMELINEPREVIEWMODE_OFFSET))(value);
		}

		static ::System::Void add_TimelinePreviewModeChanged(::System::Action* value)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_ADD_TIMELINEPREVIEWMODECHANGED_OFFSET))(value);
		}

		static ::System::Void remove_TimelinePreviewModeChanged(::System::Action* value)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_REMOVE_TIMELINEPREVIEWMODECHANGED_OFFSET))(value);
		}

		static ::System::Void SetTimelinePreviewMode(::System::Boolean value)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SETTIMELINEPREVIEWMODE_OFFSET))(value);
		}

		::System::Boolean get_TimelineDriven()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_TIMELINEDRIVEN_OFFSET))(this);
		}

		::System::Void set_TimelineDriven(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SET_TIMELINEDRIVEN_OFFSET))(this, value);
		}

		::System::Int32 get_TimelineTargetStep()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_TIMELINETARGETSTEP_OFFSET))(this);
		}

		::System::Void set_TimelineTargetStep(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SET_TIMELINETARGETSTEP_OFFSET))(this, value);
		}

		::System::Single get_TimelineStepSeconds()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_TIMELINESTEPSECONDS_OFFSET))(this);
		}

		::System::Void set_TimelineStepSeconds(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SET_TIMELINESTEPSECONDS_OFFSET))(this, value);
		}

		::System::Void ResetSurfaceMotion()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_RESETSURFACEMOTION_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_BoundsCenter()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_BOUNDSCENTER_OFFSET))(this);
		}

		::System::Void set_BoundsCenter(::UnityEngine::Vector3 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SET_BOUNDSCENTER_OFFSET))(this, value);
		}

		::UnityEngine::Vector3 get_BoundsSize()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_BOUNDSSIZE_OFFSET))(this);
		}

		::System::Void set_BoundsSize(::UnityEngine::Vector3 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SET_BOUNDSSIZE_OFFSET))(this, value);
		}

		::UnityEngine::Vector3 get_ContainerSize()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_CONTAINERSIZE_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_ContainerCenter()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_CONTAINERCENTER_OFFSET))(this);
		}

		::System::Void SetBounds(::UnityEngine::Vector3 center, ::UnityEngine::Vector3 size)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SETBOUNDS_OFFSET))(this, center, size);
		}

		::System::Boolean get_EditPreviewRaw()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_EDITPREVIEWRAW_OFFSET))(this);
		}

		::System::Void set_EditPreviewRaw(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SET_EDITPREVIEWRAW_OFFSET))(this, value);
		}

		::System::Boolean get_PreviewInEditMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_PREVIEWINEDITMODE_OFFSET))(this);
		}

		::System::Void set_PreviewInEditMode(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SET_PREVIEWINEDITMODE_OFFSET))(this, value);
		}

		::System::Boolean get_IsLive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_ISLIVE_OFFSET))(this);
		}

		::System::Boolean get_EditPreviewActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_EDITPREVIEWACTIVE_OFFSET))(this);
		}

		::System::Void add_BeforeSimulationStep(::System::Action_1<::System::Single>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_ADD_BEFORESIMULATIONSTEP_OFFSET))(this, value);
		}

		::System::Void remove_BeforeSimulationStep(::System::Action_1<::System::Single>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_REMOVE_BEFORESIMULATIONSTEP_OFFSET))(this, value);
		}

		::System::Void add_AfterSimulationStep(::System::Action_1<::System::Single>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_ADD_AFTERSIMULATIONSTEP_OFFSET))(this, value);
		}

		::System::Void remove_AfterSimulationStep(::System::Action_1<::System::Single>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_REMOVE_AFTERSIMULATIONSTEP_OFFSET))(this, value);
		}

		::System::Void NotifyBeforeStep(::System::Single seconds)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_NOTIFYBEFORESTEP_OFFSET))(this, seconds);
		}

		::System::Void NotifyAfterStep(::System::Single seconds)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_NOTIFYAFTERSTEP_OFFSET))(this, seconds);
		}

		::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::MonoBehaviour*>* get_Manipulators()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::MonoBehaviour*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_MANIPULATORS_OFFSET))(this);
		}

		static ::System::Boolean IsSupportedManipulator(::UnityEngine::MonoBehaviour* tool)
		{
			return ((::System::Boolean(*)(::UnityEngine::MonoBehaviour*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_ISSUPPORTEDMANIPULATOR_OFFSET))(tool);
		}

		::System::Boolean HasManipulator(::UnityEngine::MonoBehaviour* tool)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::MonoBehaviour*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_HASMANIPULATOR_OFFSET))(this, tool);
		}

		::System::Void AddManipulator(::UnityEngine::MonoBehaviour* tool)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MonoBehaviour*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_ADDMANIPULATOR_OFFSET))(this, tool);
		}

		::System::Boolean RemoveManipulator(::UnityEngine::MonoBehaviour* tool)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::MonoBehaviour*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_REMOVEMANIPULATOR_OFFSET))(this, tool);
		}

		static ::System::Boolean get_FeatureEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_FEATUREENABLED_OFFSET))();
		}

		static ::System::Void set_FeatureEnabled(::System::Boolean value)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SET_FEATUREENABLED_OFFSET))(value);
		}

		::NapFire::Diagnostics::PerformanceTracker* get_Performance()
		{
			return ((::NapFire::Diagnostics::PerformanceTracker*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_PERFORMANCE_OFFSET))(this);
		}

		::System::Void CollectPerformanceResources(::NapFire::Diagnostics::PerformanceResources* resources)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Diagnostics::PerformanceResources*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_COLLECTPERFORMANCERESOURCES_OFFSET))(this, resources);
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::NapFire::NapFireVolume*>* get_ActiveVolumes()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::NapFire::NapFireVolume*>*(*)())((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_ACTIVEVOLUMES_OFFSET))();
		}

		::System::Boolean get_IsClone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_ISCLONE_OFFSET))(this);
		}

		::System::Boolean get_CloneMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_CLONEMODE_OFFSET))(this);
		}

		::System::Void set_CloneMode(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SET_CLONEMODE_OFFSET))(this, value);
		}

		::NapFire::NapFireVolume* get_CloneSource()
		{
			return ((::NapFire::NapFireVolume*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_CLONESOURCE_OFFSET))(this);
		}

		::System::Void set_CloneSource(::NapFire::NapFireVolume* value)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireVolume*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SET_CLONESOURCE_OFFSET))(this, value);
		}

		::System::Boolean get_CloneIndependentLighting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_CLONEINDEPENDENTLIGHTING_OFFSET))(this);
		}

		::System::Void set_CloneIndependentLighting(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SET_CLONEINDEPENDENTLIGHTING_OFFSET))(this, value);
		}

		static ::System::Boolean get_VisibilityTracking()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_VISIBILITYTRACKING_OFFSET))();
		}

		static ::System::Void set_VisibilityTracking(::System::Boolean value)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SET_VISIBILITYTRACKING_OFFSET))(value);
		}

		::NapFire::NapFireLightingOverride* get_LightingOverride()
		{
			return ((::NapFire::NapFireLightingOverride*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_LIGHTINGOVERRIDE_OFFSET))(this);
		}

		::System::Void set_LightingOverride(::NapFire::NapFireLightingOverride* value)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireLightingOverride*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SET_LIGHTINGOVERRIDE_OFFSET))(this, value);
		}

		::NapFire::NapFireQualityProfile* get_QualityOverride()
		{
			return ((::NapFire::NapFireQualityProfile*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_QUALITYOVERRIDE_OFFSET))(this);
		}

		::System::Void set_QualityOverride(::NapFire::NapFireQualityProfile* value)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireQualityProfile*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SET_QUALITYOVERRIDE_OFFSET))(this, value);
		}

		::System::Void MarkVisible()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_MARKVISIBLE_OFFSET))(this);
		}

		::System::Void AdvanceVisibilityClock()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_ADVANCEVISIBILITYCLOCK_OFFSET))(this);
		}

		::System::Boolean get_RecentlyVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_RECENTLYVISIBLE_OFFSET))(this);
		}

		static ::System::Boolean get_PauseOffscreenLighting()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_PAUSEOFFSCREENLIGHTING_OFFSET))();
		}

		::System::Boolean get_ShouldPauseOffscreenSimulation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_SHOULDPAUSEOFFSCREENSIMULATION_OFFSET))(this);
		}

		::System::Void BorrowParameters(::NapFire::NapFireVolume* source, ::System::Boolean restoreOnSerialize)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireVolume*, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_BORROWPARAMETERS_OFFSET))(this, source, restoreOnSerialize);
		}

		::System::Void ReturnLights()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_RETURNLIGHTS_OFFSET))(this);
		}

		::System::Void ReturnParameters()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_RETURNPARAMETERS_OFFSET))(this);
		}

		::System::Void UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Void UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::UnityEngine::Vector2Int get_LastRenderSize()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_LASTRENDERSIZE_OFFSET))(this);
		}

		::System::Void set_LastRenderSize(::UnityEngine::Vector2Int value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SET_LASTRENDERSIZE_OFFSET))(this, value);
		}

		::UnityEngine::Camera* get_LastRenderCamera()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_LASTRENDERCAMERA_OFFSET))(this);
		}

		::System::Void set_LastRenderCamera(::UnityEngine::Camera* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SET_LASTRENDERCAMERA_OFFSET))(this, value);
		}

		::UnityEngine::RenderTexture* get_DebugDensityLOD()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_DEBUGDENSITYLOD_OFFSET))(this);
		}

		::System::Int32 get_DensityDownscale()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_DENSITYDOWNSCALE_OFFSET))(this);
		}

		::System::Boolean get_UsesCustomShader()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_USESCUSTOMSHADER_OFFSET))(this);
		}

		::NapFire::NapFireVolumeNeeds get_Needs()
		{
			return ((::NapFire::NapFireVolumeNeeds(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_NEEDS_OFFSET))(this);
		}

		::System::Boolean NeedsFlag(::NapFire::NapFireVolumeNeeds flag)
		{
			return ((::System::Boolean(*)(::PVOID, ::NapFire::NapFireVolumeNeeds))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_NEEDSFLAG_OFFSET))(this, flag);
		}

		::System::Boolean get_ProjectionActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_PROJECTIONACTIVE_OFFSET))(this);
		}

		::System::Boolean get_DrawsProjectedShadows()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_DRAWSPROJECTEDSHADOWS_OFFSET))(this);
		}

		::System::Boolean get_DrawsParticles()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_DRAWSPARTICLES_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_DebugSmoke()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_DEBUGSMOKE_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_DebugColor()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_DEBUGCOLOR_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_DebugFuelTemperature()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_DEBUGFUELTEMPERATURE_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_DebugIllumination()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_DEBUGILLUMINATION_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_DebugShadowmap()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_DEBUGSHADOWMAP_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_DebugLightmap()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_DEBUGLIGHTMAP_OFFSET))(this);
		}

		::NapFire::NapFireSimulation* get_Simulation()
		{
			return ((::NapFire::NapFireSimulation*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_SIMULATION_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_DebugVelocity()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_DEBUGVELOCITY_OFFSET))(this);
		}

		::UnityEngine::Texture3D* get_DebugRandomNoise()
		{
			return ((::UnityEngine::Texture3D*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_DEBUGRANDOMNOISE_OFFSET))(this);
		}

		::System::Int32 get_DebugSimulationStep()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_DEBUGSIMULATIONSTEP_OFFSET))(this);
		}

		::System::Boolean get_SimulationReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_SIMULATIONREADY_OFFSET))(this);
		}

		::System::String* get_SimulationTopology()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_SIMULATIONTOPOLOGY_OFFSET))(this);
		}

		::UnityEngine::Material* get_DisplayMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_DISPLAYMATERIAL_OFFSET))(this);
		}

		::UnityEngine::Material* get_DisplayFullscreenMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_DISPLAYFULLSCREENMATERIAL_OFFSET))(this);
		}

		::System::Boolean get_ShouldDisplay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_GET_SHOULDDISPLAY_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_ONENABLE_OFFSET))(this);
		}

		::System::Void SyncEditPreview()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_SYNCEDITPREVIEW_OFFSET))(this);
		}

		::System::Void ReleaseEditPreview()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_RELEASEEDITPREVIEW_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_ONDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_UPDATE_OFFSET))(this);
		}

		::System::Boolean TryEditDelta(::System::Single& dt)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_TRYEDITDELTA_OFFSET))(this, dt);
		}

		::System::Boolean Initialize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_INITIALIZE_OFFSET))(this);
		}

		::System::Void RequestStep()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_REQUESTSTEP_OFFSET))(this);
		}

		::System::Int32 AdvanceSteps(::System::Int32 count)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_ADVANCESTEPS_OFFSET))(this, count);
		}

		::System::Void Relight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_RELIGHT_OFFSET))(this);
		}

		::System::Void RestartSimulation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_RESTARTSIMULATION_OFFSET))(this);
		}

		::System::Void ClearSimulation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_CLEARSIMULATION_OFFSET))(this);
		}

		::System::Boolean EnsureReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_ENSUREREADY_OFFSET))(this);
		}

		::System::Void RegisterActiveVolume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_REGISTERACTIVEVOLUME_OFFSET))(this);
		}

		::System::Void Unregister()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_UNREGISTER_OFFSET))(this);
		}

		::NapFire::NapFireSimulation* EnsureInstance()
		{
			return ((::NapFire::NapFireSimulation*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_ENSUREINSTANCE_OFFSET))(this);
		}

		::System::Void BindQuality()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_BINDQUALITY_OFFSET))(this);
		}

		::System::Void DisposeSimulation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUME_DISPOSESIMULATION_OFFSET))(this);
		}
	};
}
