#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/ReflectionProbeClearFlags.h"
#include "unitysdk/UnityEngine/Rendering/ReflectionProbeMode.h"
#include "unitysdk/UnityEngine/Rendering/ReflectionProbeRefreshMode.h"
#include "unitysdk/UnityEngine/Rendering/ReflectionProbeResolutionQuality.h"
#include "unitysdk/UnityEngine/Rendering/ReflectionProbeTimeSlicingMode.h"
#include "unitysdk/UnityEngine/Behaviour.h"
#include "unitysdk/UnityEngine/ReflectionProbe_ReflectionProbeEvent.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }

#define UNITYENGINE_REFLECTIONPROBE_BUILTINUPDATE_OFFSET UNITYSDK_OFFSET(0x15041150)
#define UNITYENGINE_REFLECTIONPROBE_CALLREFLECTIONPROBEEVENT_OFFSET UNITYSDK_OFFSET(0x150414D0)
#define UNITYENGINE_REFLECTIONPROBE_CALLSETDEFAULTREFLECTION_OFFSET UNITYSDK_OFFSET(0x150415E0)
#define UNITYENGINE_REFLECTIONPROBE_GETMIPHISTORYFRAMECOUNTER_OFFSET UNITYSDK_OFFSET(0x15041180)
#define UNITYENGINE_REFLECTIONPROBE_GETSRPUPDATEPROBECOUNT_OFFSET UNITYSDK_OFFSET(0x15041220)
#define UNITYENGINE_REFLECTIONPROBE_GETSRPUPDATEPROBE_OFFSET UNITYSDK_OFFSET(0x150413F0)
#define UNITYENGINE_REFLECTIONPROBE_GETTODCAPTURETIME_OFFSET UNITYSDK_OFFSET(0x15041410)
#define UNITYENGINE_REFLECTIONPROBE_GETTODCUBEMAPHDRDECODEVALUES_INJECTED_OFFSET UNITYSDK_OFFSET(0x150413E0)
#define UNITYENGINE_REFLECTIONPROBE_GETTODCUBEMAPHDRDECODEVALUES_OFFSET UNITYSDK_OFFSET(0x150416E0)
#define UNITYENGINE_REFLECTIONPROBE_GETTODCUBEMAP_OFFSET UNITYSDK_OFFSET(0x150412A0)
#define UNITYENGINE_REFLECTIONPROBE_GET_BOUNDS_INJECTED_OFFSET UNITYSDK_OFFSET(0x15041570)
#define UNITYENGINE_REFLECTIONPROBE_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0x15041530)
#define UNITYENGINE_REFLECTIONPROBE_GET_CENTER_INJECTED_OFFSET UNITYSDK_OFFSET(0x15041280)
#define UNITYENGINE_REFLECTIONPROBE_GET_CENTER_OFFSET UNITYSDK_OFFSET(0x15041240)
#define UNITYENGINE_REFLECTIONPROBE_GET_CONVOLUTIONFRAMESINUSE_OFFSET UNITYSDK_OFFSET(0x150415A0)
#define UNITYENGINE_REFLECTIONPROBE_GET_CONVOLUTIONSTARTFRAME_OFFSET UNITYSDK_OFFSET(0x150417F0)
#define UNITYENGINE_REFLECTIONPROBE_GET_CURRENTOCTBUFFERVALID_OFFSET UNITYSDK_OFFSET(0x150412C0)
#define UNITYENGINE_REFLECTIONPROBE_GET_CURRENTOCTTEXTURE_OFFSET UNITYSDK_OFFSET(0x15041340)
#define UNITYENGINE_REFLECTIONPROBE_GET_DEFAULTTEXTUREHDRDECODEVALUES_INJECTED_OFFSET UNITYSDK_OFFSET(0x15041750)
#define UNITYENGINE_REFLECTIONPROBE_GET_DEFAULTTEXTUREHDRDECODEVALUES_OFFSET UNITYSDK_OFFSET(0x15041770)
#define UNITYENGINE_REFLECTIONPROBE_GET_DEFAULTTEXTURE_OFFSET UNITYSDK_OFFSET(0x15041350)
#define UNITYENGINE_REFLECTIONPROBE_GET_ENABLECOLORGRADING_OFFSET UNITYSDK_OFFSET(0x15041480)
#define UNITYENGINE_REFLECTIONPROBE_GET_HISTORYOCTBUFFERVALID_OFFSET UNITYSDK_OFFSET(0x150418F0)
#define UNITYENGINE_REFLECTIONPROBE_GET_HISTORYOCTTEXTURE_OFFSET UNITYSDK_OFFSET(0x15041990)
#define UNITYENGINE_REFLECTIONPROBE_GET_IMPORTANCE_OFFSET UNITYSDK_OFFSET(0x15041970)
#define UNITYENGINE_REFLECTIONPROBE_GET_INDIRECTLITBYSKYSH_OFFSET UNITYSDK_OFFSET(0x150417C0)
#define UNITYENGINE_REFLECTIONPROBE_GET_INTENSITY_OFFSET UNITYSDK_OFFSET(0x15041170)
#define UNITYENGINE_REFLECTIONPROBE_GET_ISOCTCONVOLUTIONINUSE_OFFSET UNITYSDK_OFFSET(0x150417E0)
#define UNITYENGINE_REFLECTIONPROBE_GET_MODE_OFFSET UNITYSDK_OFFSET(0x15041300)
#define UNITYENGINE_REFLECTIONPROBE_GET_NEEDSCONVOLUTION_OFFSET UNITYSDK_OFFSET(0x15041310)
#define UNITYENGINE_REFLECTIONPROBE_GET_REFRESHMODE_OFFSET UNITYSDK_OFFSET(0x15041920)
#define UNITYENGINE_REFLECTIONPROBE_GET_RESOLUTION_OFFSET UNITYSDK_OFFSET(0x15041980)
#define UNITYENGINE_REFLECTIONPROBE_GET_REUSEMAINVIEWSHADOWMAP_OFFSET UNITYSDK_OFFSET(0x150412F0)
#define UNITYENGINE_REFLECTIONPROBE_GET_SHADOWDISTANCE_OFFSET UNITYSDK_OFFSET(0x150418E0)
#define UNITYENGINE_REFLECTIONPROBE_GET_SPHERICALCAMERAPARAMS_INJECTED_OFFSET UNITYSDK_OFFSET(0x15041370)
#define UNITYENGINE_REFLECTIONPROBE_GET_SPHERICALCAMERAPARAMS_OFFSET UNITYSDK_OFFSET(0x15041440)
#define UNITYENGINE_REFLECTIONPROBE_GET_TEMPORALBLEND_OFFSET UNITYSDK_OFFSET(0x150416B0)
#define UNITYENGINE_REFLECTIONPROBE_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x15041420)
#define UNITYENGINE_REFLECTIONPROBE_GET_TIMESLICINGMODE_OFFSET UNITYSDK_OFFSET(0x15041360)
#define UNITYENGINE_REFLECTIONPROBE_GET_TODBLEND_OFFSET UNITYSDK_OFFSET(0x15041330)
#define UNITYENGINE_REFLECTIONPROBE_GET_USENATIVEPIPELINE_OFFSET UNITYSDK_OFFSET(0x15041940)
#define UNITYENGINE_REFLECTIONPROBE_ISFINISHEDRENDERING_OFFSET UNITYSDK_OFFSET(0x15041960)
#define UNITYENGINE_REFLECTIONPROBE_ISSRPUPDATEPROBE_OFFSET UNITYSDK_OFFSET(0x15041430)
#define UNITYENGINE_REFLECTIONPROBE_MARKHISTORYOCTBUFFERVALID_OFFSET UNITYSDK_OFFSET(0x15041580)
#define UNITYENGINE_REFLECTIONPROBE_MARKISCONVOLUTIONFINISHED_OFFSET UNITYSDK_OFFSET(0x15041190)
#define UNITYENGINE_REFLECTIONPROBE_RENDERPROBE_1_OFFSET UNITYSDK_OFFSET(0x150411F0)
#define UNITYENGINE_REFLECTIONPROBE_RENDERPROBE_OFFSET UNITYSDK_OFFSET(0x150411C0)
#define UNITYENGINE_REFLECTIONPROBE_SCHEDULERENDER_OFFSET UNITYSDK_OFFSET(0x150415B0)
#define UNITYENGINE_REFLECTIONPROBE_SETMIPHISTORYFRAMECOUNTER_OFFSET UNITYSDK_OFFSET(0x150413D0)
#define UNITYENGINE_REFLECTIONPROBE_SET_BACKGROUNDCOLOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x150414B0)
#define UNITYENGINE_REFLECTIONPROBE_SET_BACKGROUNDCOLOR_OFFSET UNITYSDK_OFFSET(0x150414A0)
#define UNITYENGINE_REFLECTIONPROBE_SET_BLENDDISTANCE_OFFSET UNITYSDK_OFFSET(0x15041720)
#define UNITYENGINE_REFLECTIONPROBE_SET_BOXPROJECTION_OFFSET UNITYSDK_OFFSET(0x150419A0)
#define UNITYENGINE_REFLECTIONPROBE_SET_CLEARFLAGS_OFFSET UNITYSDK_OFFSET(0x15041910)
#define UNITYENGINE_REFLECTIONPROBE_SET_CONVOLUTIONFRAMES_OFFSET UNITYSDK_OFFSET(0x150415D0)
#define UNITYENGINE_REFLECTIONPROBE_SET_CULLINGMASK_OFFSET UNITYSDK_OFFSET(0x15041290)
#define UNITYENGINE_REFLECTIONPROBE_SET_CUSTOMBAKEDTEXTURE_OFFSET UNITYSDK_OFFSET(0x150414C0)
#define UNITYENGINE_REFLECTIONPROBE_SET_ENABLECOLORGRADING_OFFSET UNITYSDK_OFFSET(0x150416C0)
#define UNITYENGINE_REFLECTIONPROBE_SET_FARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x150411B0)
#define UNITYENGINE_REFLECTIONPROBE_SET_HDR_OFFSET UNITYSDK_OFFSET(0x15041900)
#define UNITYENGINE_REFLECTIONPROBE_SET_IMPORTANCE_OFFSET UNITYSDK_OFFSET(0x150417D0)
#define UNITYENGINE_REFLECTIONPROBE_SET_INTENSITY_OFFSET UNITYSDK_OFFSET(0x150411A0)
#define UNITYENGINE_REFLECTIONPROBE_SET_LODBIAS_OFFSET UNITYSDK_OFFSET(0x150412D0)
#define UNITYENGINE_REFLECTIONPROBE_SET_MAXIMUMLODLEVEL_OFFSET UNITYSDK_OFFSET(0x15041930)
#define UNITYENGINE_REFLECTIONPROBE_SET_MODE_OFFSET UNITYSDK_OFFSET(0x15041400)
#define UNITYENGINE_REFLECTIONPROBE_SET_NEARCLIPPLANE_OFFSET UNITYSDK_OFFSET(0x15041230)
#define UNITYENGINE_REFLECTIONPROBE_SET_NEEDSCONVOLUTION_OFFSET UNITYSDK_OFFSET(0x15041490)
#define UNITYENGINE_REFLECTIONPROBE_SET_OCTAHEDRALCONVOLVE_OFFSET UNITYSDK_OFFSET(0x150412E0)
#define UNITYENGINE_REFLECTIONPROBE_SET_REFRESHMODE_OFFSET UNITYSDK_OFFSET(0x15041590)
#define UNITYENGINE_REFLECTIONPROBE_SET_RENDERDYNAMICOBJECTS_OFFSET UNITYSDK_OFFSET(0x15041950)
#define UNITYENGINE_REFLECTIONPROBE_SET_RESOLUTIONQUALITYDEFAULT_OFFSET UNITYSDK_OFFSET(0x15041160)
#define UNITYENGINE_REFLECTIONPROBE_SET_RESOLUTIONQUALITYHIGH_OFFSET UNITYSDK_OFFSET(0x150415C0)
#define UNITYENGINE_REFLECTIONPROBE_SET_RESOLUTIONQUALITYLOW_OFFSET UNITYSDK_OFFSET(0x150416D0)
#define UNITYENGINE_REFLECTIONPROBE_SET_RESOLUTIONQUALITYMEDIUM_OFFSET UNITYSDK_OFFSET(0x15041470)
#define UNITYENGINE_REFLECTIONPROBE_SET_RESOLUTIONQUALITY_OFFSET UNITYSDK_OFFSET(0x15041760)
#define UNITYENGINE_REFLECTIONPROBE_SET_RESOLUTION_OFFSET UNITYSDK_OFFSET(0x150413A0)
#define UNITYENGINE_REFLECTIONPROBE_SET_SHADOWDISTANCE_OFFSET UNITYSDK_OFFSET(0x150412B0)
#define UNITYENGINE_REFLECTIONPROBE_SET_SIZE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150413C0)
#define UNITYENGINE_REFLECTIONPROBE_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x150413B0)
#define UNITYENGINE_REFLECTIONPROBE_SET_SPHERICALCAMERAPARAMS_INJECTED_OFFSET UNITYSDK_OFFSET(0x15041390)
#define UNITYENGINE_REFLECTIONPROBE_SET_SPHERICALCAMERAPARAMS_OFFSET UNITYSDK_OFFSET(0x15041380)
#define UNITYENGINE_REFLECTIONPROBE_SET_TEMPORALBLEND_OFFSET UNITYSDK_OFFSET(0x15041320)
#define UNITYENGINE_REFLECTIONPROBE_SET_TIMESLICINGMODE_OFFSET UNITYSDK_OFFSET(0x15041520)
#define UNITYENGINE_REFLECTIONPROBE__CCTOR_OFFSET UNITYSDK_OFFSET(0x15041800)
#define UNITYENGINE_REFLECTIONPROBE__CTOR_OFFSET UNITYSDK_OFFSET(0x15041730)

namespace UnityEngine
{
	inline static constexpr unsigned int ReflectionProbe_TypeDefinitionIndex = 52172;

	class ReflectionProbe : public ::UnityEngine::Behaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Action_1<::UnityEngine::Texture*>*>** StaticGet_registeredDefaultReflectionSetActions()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Action_1<::UnityEngine::Texture*>*>**)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbe_TypeDefinitionIndex)->GetStaticField(0x2A410, 2);
		}
		static ::System::Action_2<::UnityEngine::ReflectionProbe*, ::System::Object*>** StaticGet_reflectionProbeChanged()
		{
			return (::System::Action_2<::UnityEngine::ReflectionProbe*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbe_TypeDefinitionIndex)->GetStaticField(0x2A418, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Action_1<::UnityEngine::Texture*>*>** StaticGet_registeredDefaultReflectionTextureActions()
		{
			return (::System::Collections::Generic::List_1<::System::Action_1<::UnityEngine::Texture*>*>**)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbe_TypeDefinitionIndex)->GetStaticField(0x2A420, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE__CCTOR_OFFSET))();
		}

		static ::System::Boolean BuiltinUpdate()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_BUILTINUPDATE_OFFSET))();
		}

		static ::System::Void set_resolutionQualityDefault(::UnityEngine::Rendering::ReflectionProbeResolutionQuality E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ReflectionProbeResolutionQuality))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_RESOLUTIONQUALITYDEFAULT_OFFSET))(E195662459BB85EA);
		}

		::System::Single get_intensity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_INTENSITY_OFFSET))(this);
		}

		::System::Int32 GetMipHistoryFrameCounter(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GETMIPHISTORYFRAMECOUNTER_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void MarkIsConvolutionFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_MARKISCONVOLUTIONFINISHED_OFFSET))(this);
		}

		::System::Void set_intensity(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_INTENSITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_farClipPlane(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_FARCLIPPLANE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 RenderProbe()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_RENDERPROBE_OFFSET))(this);
		}

		static ::System::Int32 GetSRPUpdateProbeCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GETSRPUPDATEPROBECOUNT_OFFSET))();
		}

		::System::Void set_nearClipPlane(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_NEARCLIPPLANE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_center()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_CENTER_OFFSET))(this);
		}

		::System::Void set_cullingMask(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_CULLINGMASK_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Texture* GetTODCubemap(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Texture*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GETTODCUBEMAP_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void set_shadowDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_SHADOWDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_currentOctBufferValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_CURRENTOCTBUFFERVALID_OFFSET))(this);
		}

		::System::Void set_lodBias(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_LODBIAS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_octahedralConvolve(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_OCTAHEDRALCONVOLVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_reuseMainViewShadowmap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_REUSEMAINVIEWSHADOWMAP_OFFSET))(this);
		}

		::UnityEngine::Rendering::ReflectionProbeMode get_mode()
		{
			return ((::UnityEngine::Rendering::ReflectionProbeMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_MODE_OFFSET))(this);
		}

		::System::Boolean get_needsConvolution()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_NEEDSCONVOLUTION_OFFSET))(this);
		}

		::System::Void set_temporalBlend(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_TEMPORALBLEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_todBlend()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_TODBLEND_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_currentOctTexture()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_CURRENTOCTTEXTURE_OFFSET))(this);
		}

		static ::UnityEngine::Texture* get_defaultTexture()
		{
			return ((::UnityEngine::Texture*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_DEFAULTTEXTURE_OFFSET))();
		}

		::System::Void get_center_Injected(::UnityEngine::Vector3& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_CENTER_INJECTED_OFFSET))(this, B8B007D6F7F41854);
		}

		::UnityEngine::Rendering::ReflectionProbeTimeSlicingMode get_timeSlicingMode()
		{
			return ((::UnityEngine::Rendering::ReflectionProbeTimeSlicingMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_TIMESLICINGMODE_OFFSET))(this);
		}

		::System::Void get_sphericalCameraParams_Injected(::UnityEngine::Vector4& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_SPHERICALCAMERAPARAMS_INJECTED_OFFSET))(this, B8B007D6F7F41854);
		}

		::System::Void set_sphericalCameraParams(::UnityEngine::Vector4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_SPHERICALCAMERAPARAMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_resolution(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_RESOLUTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_size(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_SIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetMipHistoryFrameCounter(::System::Int32 A49D34EC4D431153, ::System::Int32 A46781F4ADB4114F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SETMIPHISTORYFRAMECOUNTER_OFFSET))(this, A49D34EC4D431153, A46781F4ADB4114F);
		}

		::System::Void GetTODCubemapHDRDecodeValues_Injected(::System::Int32 A49D34EC4D431153, ::UnityEngine::Vector4& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GETTODCUBEMAPHDRDECODEVALUES_INJECTED_OFFSET))(this, A49D34EC4D431153, B8B007D6F7F41854);
		}

		static ::UnityEngine::ReflectionProbe* GetSRPUpdateProbe(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::ReflectionProbe*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GETSRPUPDATEPROBE_OFFSET))(A49D34EC4D431153);
		}

		::System::Void set_mode(::UnityEngine::Rendering::ReflectionProbeMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ReflectionProbeMode))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_MODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetTODCaptureTime(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GETTODCAPTURETIME_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::Texture* get_texture()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_TEXTURE_OFFSET))(this);
		}

		static ::System::Boolean IsSRPUpdateProbe(::UnityEngine::ReflectionProbe* BE0B2D81074A31AD)
		{
			return ((::System::Boolean(*)(::UnityEngine::ReflectionProbe*))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_ISSRPUPDATEPROBE_OFFSET))(BE0B2D81074A31AD);
		}

		::UnityEngine::Vector4 get_sphericalCameraParams()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_SPHERICALCAMERAPARAMS_OFFSET))(this);
		}

		static ::System::Void set_resolutionQualityMedium(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_RESOLUTIONQUALITYMEDIUM_OFFSET))(E195662459BB85EA);
		}

		::System::Boolean get_enableColorGrading()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_ENABLECOLORGRADING_OFFSET))(this);
		}

		::System::Void set_needsConvolution(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_NEEDSCONVOLUTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_backgroundColor(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_BACKGROUNDCOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_customBakedTexture(::UnityEngine::Texture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_CUSTOMBAKEDTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void CallReflectionProbeEvent(::UnityEngine::ReflectionProbe* BE0B2D81074A31AD, ::UnityEngine::ReflectionProbe_ReflectionProbeEvent BC7F184DC48E4808)
		{
			return ((::System::Void(*)(::UnityEngine::ReflectionProbe*, ::UnityEngine::ReflectionProbe_ReflectionProbeEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_CALLREFLECTIONPROBEEVENT_OFFSET))(BE0B2D81074A31AD, BC7F184DC48E4808);
		}

		::System::Void set_timeSlicingMode(::UnityEngine::Rendering::ReflectionProbeTimeSlicingMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ReflectionProbeTimeSlicingMode))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_TIMESLICINGMODE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Bounds get_bounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_BOUNDS_OFFSET))(this);
		}

		::System::Void MarkHistoryOctBufferValid()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_MARKHISTORYOCTBUFFERVALID_OFFSET))(this);
		}

		::System::Void set_refreshMode(::UnityEngine::Rendering::ReflectionProbeRefreshMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ReflectionProbeRefreshMode))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_REFRESHMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_convolutionFramesInUse()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_CONVOLUTIONFRAMESINUSE_OFFSET))(this);
		}

		::System::Void get_bounds_Injected(::UnityEngine::Bounds& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_BOUNDS_INJECTED_OFFSET))(this, B8B007D6F7F41854);
		}

		::System::Int32 ScheduleRender(::UnityEngine::Rendering::ReflectionProbeTimeSlicingMode A61DCDEF06AD7FF9, ::UnityEngine::RenderTexture* B2E5972C0B274DEE)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::ReflectionProbeTimeSlicingMode, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SCHEDULERENDER_OFFSET))(this, A61DCDEF06AD7FF9, B2E5972C0B274DEE);
		}

		static ::System::Void set_resolutionQualityHigh(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_RESOLUTIONQUALITYHIGH_OFFSET))(E195662459BB85EA);
		}

		::System::Void set_convolutionFrames(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_CONVOLUTIONFRAMES_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void CallSetDefaultReflection(::UnityEngine::Texture* F67F0135DD83BB0D)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_CALLSETDEFAULTREFLECTION_OFFSET))(F67F0135DD83BB0D);
		}

		::System::Boolean get_temporalBlend()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_TEMPORALBLEND_OFFSET))(this);
		}

		::System::Void set_backgroundColor_Injected(::UnityEngine::Color& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_BACKGROUNDCOLOR_INJECTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_size_Injected(::UnityEngine::Vector3& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_SIZE_INJECTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_enableColorGrading(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_ENABLECOLORGRADING_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void set_resolutionQualityLow(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_RESOLUTIONQUALITYLOW_OFFSET))(E195662459BB85EA);
		}

		::UnityEngine::Vector4 GetTODCubemapHDRDecodeValues(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GETTODCUBEMAPHDRDECODEVALUES_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void set_blendDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_BLENDDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void get_defaultTextureHDRDecodeValues_Injected(::UnityEngine::Vector4& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_DEFAULTTEXTUREHDRDECODEVALUES_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		::System::Int32 RenderProbe_1(::UnityEngine::RenderTexture* B2E5972C0B274DEE)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_RENDERPROBE_1_OFFSET))(this, B2E5972C0B274DEE);
		}

		::System::Void set_resolutionQuality(::UnityEngine::Rendering::ReflectionProbeResolutionQuality E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ReflectionProbeResolutionQuality))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_RESOLUTIONQUALITY_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Vector4 get_defaultTextureHDRDecodeValues()
		{
			return ((::UnityEngine::Vector4(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_DEFAULTTEXTUREHDRDECODEVALUES_OFFSET))();
		}

		::System::Boolean get_indirectLitBySkySH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_INDIRECTLITBYSKYSH_OFFSET))(this);
		}

		::System::Void set_importance(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_IMPORTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_isOctConvolutionInUse()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_ISOCTCONVOLUTIONINUSE_OFFSET))(this);
		}

		::System::Int64 get_convolutionStartFrame()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_CONVOLUTIONSTARTFRAME_OFFSET))(this);
		}

		::System::Single get_shadowDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_SHADOWDISTANCE_OFFSET))(this);
		}

		::System::Boolean get_historyOctBufferValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_HISTORYOCTBUFFERVALID_OFFSET))(this);
		}

		::System::Void set_hdr(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_HDR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_clearFlags(::UnityEngine::Rendering::ReflectionProbeClearFlags E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ReflectionProbeClearFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_CLEARFLAGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_sphericalCameraParams_Injected(::UnityEngine::Vector4& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_SPHERICALCAMERAPARAMS_INJECTED_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::ReflectionProbeRefreshMode get_refreshMode()
		{
			return ((::UnityEngine::Rendering::ReflectionProbeRefreshMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_REFRESHMODE_OFFSET))(this);
		}

		::System::Void set_maximumLODLevel(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_MAXIMUMLODLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_useNativePipeline()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_USENATIVEPIPELINE_OFFSET))(this);
		}

		::System::Void set_renderDynamicObjects(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_RENDERDYNAMICOBJECTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsFinishedRendering(::System::Int32 F3A90BDE34096636)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_ISFINISHEDRENDERING_OFFSET))(this, F3A90BDE34096636);
		}

		::System::Int32 get_importance()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_IMPORTANCE_OFFSET))(this);
		}

		::System::Int32 get_resolution()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_RESOLUTION_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_historyOctTexture()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_GET_HISTORYOCTTEXTURE_OFFSET))(this);
		}

		::System::Void set_boxProjection(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_REFLECTIONPROBE_SET_BOXPROJECTION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
