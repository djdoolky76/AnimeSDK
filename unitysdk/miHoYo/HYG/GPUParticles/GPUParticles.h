#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Mathematics/Random.h"
#include "unitysdk/UnityEngine/SceneManagement/LoadSceneMode.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/miHoYo/HYG/GPUParticles/BoundsType.h"
#include "unitysdk/miHoYo/HYG/GPUParticles/FollowCamera.h"
#include "unitysdk/miHoYo/HYG/GPUParticles/ParticlesRender.h"
#include "unitysdk/miHoYo/HYG/GPUParticles/SimulationSpace.h"
#include "unitysdk/UnityEngine/SceneManagement/Scene.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace miHoYo::HYG::GPUParticles { class Profile; }

#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xB9CC7E0)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_GETCENTER_OFFSET UNITYSDK_OFFSET(0xB9CC880)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_GETSTATE_OFFSET UNITYSDK_OFFSET(0xB9CD910)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_INITBUFFER_OFFSET UNITYSDK_OFFSET(0xB9CB9D0)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_INITPARAMS_OFFSET UNITYSDK_OFFSET(0xB9CD7C0)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_INITTIME_OFFSET UNITYSDK_OFFSET(0xB9CBE20)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xB9CC740)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_ONINIT_OFFSET UNITYSDK_OFFSET(0xB9CD4A0)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_ONLOADSCENE_OFFSET UNITYSDK_OFFSET(0xB9CB320)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_ONPAUSE_OFFSET UNITYSDK_OFFSET(0xB9CB280)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_ONRELEASE_OFFSET UNITYSDK_OFFSET(0xB9CD9B0)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_ONRESUME_OFFSET UNITYSDK_OFFSET(0xB9CBD80)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_RELEASEALL_OFFSET UNITYSDK_OFFSET(0xB9CB3E0)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_RELEASEBUFFER_OFFSET UNITYSDK_OFFSET(0xB9CC4C0)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_SETPOINSKYEND_OFFSET UNITYSDK_OFFSET(0xB9CC2E0)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_SETPOINSKYSTART_OFFSET UNITYSDK_OFFSET(0xB9CC1C0)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_SETUPCAMERA_OFFSET UNITYSDK_OFFSET(0xB9CC400)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_UPDATEBUFFER_OFFSET UNITYSDK_OFFSET(0xB9CDDB0)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_UPDATECAMERAFRUSTUMPLANES_OFFSET UNITYSDK_OFFSET(0xB9CBEC0)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_UPDATEFADETIME_OFFSET UNITYSDK_OFFSET(0xB9CC5B0)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_UPDATEPOINTSKYBUFFER_OFFSET UNITYSDK_OFFSET(0xB9CD1A0)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xB9CCA30)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_UPDATETIME_OFFSET UNITYSDK_OFFSET(0xB9CCE80)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES__CTOR_OFFSET UNITYSDK_OFFSET(0xB9CD090)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES___IFIXBASEPROXY_ONINIT_OFFSET UNITYSDK_OFFSET(0xB9CD070)
#define MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES___IFIXBASEPROXY_ONRELEASE_OFFSET UNITYSDK_OFFSET(0xB9CD080)

namespace miHoYo::HYG::GPUParticles
{
	inline static constexpr unsigned int GPUParticles_TypeDefinitionIndex = 1081;

	class GPUParticles : public ::miHoYo::HYG::GPUParticles::ParticlesRender
	{
	public:
		static ::System::Boolean* StaticGet_forceNoFrustumCulling()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GPUParticles_TypeDefinitionIndex)->GetStaticField(0xD468, 1);
		}
		::miHoYo::HYG::GPUParticles::FollowCamera followCamera; // 0x30
		::miHoYo::HYG::GPUParticles::SimulationSpace simulationSpace; // 0x34
		::miHoYo::HYG::GPUParticles::BoundsType boundsType; // 0x38
		::UnityEngine::Vector3 areaSize; // 0x3C
		::System::Single radius; // 0x48
		::UnityEngine::Vector3 posOffset; // 0x4C
		::System::Single scale; // 0x58
		::System::Single alpha; // 0x5C
		::System::Int32 count; // 0x60
		::System::UInt32 randomSeed; // 0x64
		::System::Int32 renderCount; // 0x68
		::System::Int32 renderQueueOffset; // 0x6C
		::System::Boolean useHorizontalCulling; // 0x70
		::System::Byte _padding0[0x3];
		::System::Single horizonLineOffset; // 0x74
		::System::Single screenSize; // 0x78
		::UnityEngine::Vector3 wind; // 0x7C
		::System::Boolean drawPoints; // 0x88
		::System::Byte _padding1[0x3];
		::System::Single pointRadius; // 0x8C
		::System::Int32 matRenderQueue; // 0x90
		::System::Byte _padding2[0x4];
		::miHoYo::HYG::GPUParticles::Profile* profile; // 0x98
		::UnityEngine::ComputeBuffer* _alphaBuffer; // 0xA0
		::UnityEngine::ComputeBuffer* _paraBuffer; // 0xA8
		::UnityEngine::ComputeBuffer* _posBuffer; // 0xB0
		::UnityEngine::ComputeBuffer* _velocityDirBuffer; // 0xB8
		::UnityEngine::ComputeBuffer* _culledBuffer; // 0xC0
		::UnityEngine::ComputeBuffer* _argsBuffer; // 0xC8
		::Il2CppArray<::System::UInt32>* args; // 0xD0
		::System::Int32 _finalNodeCount; // 0xD8
		::System::Byte _padding3[0x4];
		::UnityEngine::Rendering::CommandBuffer* _commandBuffer; // 0xE0
		::Il2CppArray<::UnityEngine::Plane>* _cameraFrustumPlanes; // 0xE8
		::Il2CppArray<::UnityEngine::Vector4>* _cameraFrustumPlanesVectors; // 0xF0
		::UnityEngine::Camera* _renderCamera; // 0xF8
		::UnityEngine::Vector4 gWindDir; // 0x100
		::System::Single time; // 0x110
		::System::Boolean timeStop; // 0x114
		::System::Byte _padding4[0x3];
		::System::Single allAlphaFade; // 0x118
		::System::Single currentAlphaFade; // 0x11C
		::System::Single alphaFadeCurTime; // 0x120
		::System::Single alphaFadeTime; // 0x124
		::System::Int32 alphaFadeState; // 0x128
		::System::Int32 matInitRenderQueue; // 0x12C
		::System::Boolean culled; // 0x130
		::System::Boolean stateChanged; // 0x131
		::System::Boolean alphaStateChanged; // 0x132
		::System::Byte _padding5[0x1];
		::System::Int32 State; // 0x134
		::UnityEngine::Vector4 refValTemp; // 0x138
		::Il2CppArray<::System::Single>* vAlpha; // 0x148
		::Il2CppArray<::UnityEngine::Vector4>* vPara; // 0x150
		::Il2CppArray<::UnityEngine::Vector4>* vPos; // 0x158
		::Unity::Mathematics::Random random; // 0x160
		::System::UInt32 tempSeed; // 0x164
		::UnityEngine::MaterialPropertyBlock* mpb; // 0x168

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES__CTOR_OFFSET))(this);
		}

		::System::Void OnPause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_ONPAUSE_OFFSET))(this);
		}

		::System::Void OnloadScene(::UnityEngine::SceneManagement::Scene F5A81944913D1A65, ::UnityEngine::SceneManagement::LoadSceneMode FB604118208BF797)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::SceneManagement::Scene, ::UnityEngine::SceneManagement::LoadSceneMode))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_ONLOADSCENE_OFFSET))(this, F5A81944913D1A65, FB604118208BF797);
		}

		::System::Void InitBuffer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_INITBUFFER_OFFSET))(this);
		}

		::System::Void OnResume()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_ONRESUME_OFFSET))(this);
		}

		::System::Void InitTime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_INITTIME_OFFSET))(this);
		}

		::System::Void UpdateCameraFrustumPlanes(::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_UPDATECAMERAFRUSTUMPLANES_OFFSET))(this, A28C0032EBE9726B);
		}

		::System::Void SetPoinSkyStart(::System::Single BDCDB88773321A98)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_SETPOINSKYSTART_OFFSET))(this, BDCDB88773321A98);
		}

		::System::Void SetPoinSkyEnd(::System::Single BDCDB88773321A98)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_SETPOINSKYEND_OFFSET))(this, BDCDB88773321A98);
		}

		::System::Void SetUpCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_SETUPCAMERA_OFFSET))(this);
		}

		::System::Void ReleaseAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_RELEASEALL_OFFSET))(this);
		}

		::System::Void UpdateFadeTime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_UPDATEFADETIME_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_LATEUPDATE_OFFSET))(this);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_FIXEDUPDATE_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetCenter()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_GETCENTER_OFFSET))(this);
		}

		::System::Void UpdateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_UPDATEPROPERTY_OFFSET))(this);
		}

		::System::Void UpdateTime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_UPDATETIME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES___IFIXBASEPROXY_ONINIT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnRelease()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES___IFIXBASEPROXY_ONRELEASE_OFFSET))(this);
		}

		::System::Void UpdatePointSkyBuffer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_UPDATEPOINTSKYBUFFER_OFFSET))(this);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_ONINIT_OFFSET))(this);
		}

		::System::Int32 GetState()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_GETSTATE_OFFSET))(this);
		}

		::System::Void OnRelease()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_ONRELEASE_OFFSET))(this);
		}

		::System::Void ReleaseBuffer(::UnityEngine::ComputeBuffer* A7C00066BEC3E14E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_RELEASEBUFFER_OFFSET))(this, A7C00066BEC3E14E);
		}

		::System::Void UpdateBuffer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_UPDATEBUFFER_OFFSET))(this);
		}

		::System::Void InitParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_GPUPARTICLES_INITPARAMS_OFFSET))(this);
		}
	};
}
