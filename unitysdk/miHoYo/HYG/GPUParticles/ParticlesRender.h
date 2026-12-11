#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace miHoYo::HYG::GPUParticles { class RenderResource; }

#define MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_AWAKE_OFFSET UNITYSDK_OFFSET(0xC3B3FB0)
#define MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_CHECKCULLING_OFFSET UNITYSDK_OFFSET(0xC3B4720)
#define MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_DRAWPOINTSKYRANDOM_OFFSET UNITYSDK_OFFSET(0xC3B49A0)
#define MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_DRAWPOINTSKY_OFFSET UNITYSDK_OFFSET(0xC3B5320)
#define MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_DRAW_OFFSET UNITYSDK_OFFSET(0xC3B5160)
#define MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC3B4660)
#define MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_ONINIT_OFFSET UNITYSDK_OFFSET(0xC3B55A0)
#define MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_ONRELEASE_OFFSET UNITYSDK_OFFSET(0xC3B54E0)
#define MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_WORLDTOSCREENSIZE2_OFFSET UNITYSDK_OFFSET(0xC3B4E50)
#define MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_WORLDTOSCREENSIZE_OFFSET UNITYSDK_OFFSET(0xC3B4060)
#define MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER__CTOR_OFFSET UNITYSDK_OFFSET(0xC3B5580)

namespace miHoYo::HYG::GPUParticles
{
	inline static constexpr unsigned int ParticlesRender_TypeDefinitionIndex = 12650;

	class ParticlesRender : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Camera* cam; // 0x20
		::Il2CppArray<::UnityEngine::Plane>* planes; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_AWAKE_OFFSET))(this);
		}

		::System::Single WorldToScreenSize(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_WORLDTOSCREENSIZE_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean CheckCulling(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_CHECKCULLING_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::System::Void DrawPointSkyRandom(::System::Collections::Generic::List_1<::miHoYo::HYG::GPUParticles::RenderResource*>* BEEBE08033708DFD, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Bounds B7F4FE9D0A9A10B5, ::System::Int32 A8641AFB2F850245, ::System::Int32 F10C8E4631D061BF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GPUParticles::RenderResource*>*, ::System::Int32, ::UnityEngine::Bounds, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_DRAWPOINTSKYRANDOM_OFFSET))(this, BEEBE08033708DFD, B85D74BA09C7BCB4, B7F4FE9D0A9A10B5, A8641AFB2F850245, F10C8E4631D061BF);
		}

		::System::Single WorldToScreenSize2(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_WORLDTOSCREENSIZE2_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::System::Void Draw(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* F1CD1F88EA7405C7, ::UnityEngine::Bounds B7F4FE9D0A9A10B5, ::System::Int32 A8641AFB2F850245, ::System::Int32 F10C8E4631D061BF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_DRAW_OFFSET))(this, F4EB4AC59F63464E, F1CD1F88EA7405C7, B7F4FE9D0A9A10B5, A8641AFB2F850245, F10C8E4631D061BF);
		}

		::System::Void DrawPointSky(::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* F1CD1F88EA7405C7, ::UnityEngine::Bounds B7F4FE9D0A9A10B5, ::System::Int32 A8641AFB2F850245, ::System::Int32 F10C8E4631D061BF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Mesh*, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_DRAWPOINTSKY_OFFSET))(this, B85D74BA09C7BCB4, F4EB4AC59F63464E, F1CD1F88EA7405C7, B7F4FE9D0A9A10B5, A8641AFB2F850245, F10C8E4631D061BF);
		}

		::System::Void OnRelease()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_ONRELEASE_OFFSET))(this);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLES_PARTICLESRENDER_ONINIT_OFFSET))(this);
		}
	};
}
