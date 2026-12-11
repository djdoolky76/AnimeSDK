#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define MIHOYO_HYG_FLUIDINTERACTIVE2D_ADVECT_OFFSET UNITYSDK_OFFSET(0xD22B960)
#define MIHOYO_HYG_FLUIDINTERACTIVE2D_APPLYIMPULSEDENSITY_OFFSET UNITYSDK_OFFSET(0xD22CF10)
#define MIHOYO_HYG_FLUIDINTERACTIVE2D_APPLYIMPULSEVELOCITY_OFFSET UNITYSDK_OFFSET(0xD22D220)
#define MIHOYO_HYG_FLUIDINTERACTIVE2D_CLEARRT_OFFSET UNITYSDK_OFFSET(0xD22D7F0)
#define MIHOYO_HYG_FLUIDINTERACTIVE2D_COMPUTEDIVERGENCE_OFFSET UNITYSDK_OFFSET(0xD22D530)
#define MIHOYO_HYG_FLUIDINTERACTIVE2D_CREATEPINGPONG_OFFSET UNITYSDK_OFFSET(0xD22E250)
#define MIHOYO_HYG_FLUIDINTERACTIVE2D_INITDENSITYTEX_OFFSET UNITYSDK_OFFSET(0xD22CE00)
#define MIHOYO_HYG_FLUIDINTERACTIVE2D_JACOBI_OFFSET UNITYSDK_OFFSET(0xD22D980)
#define MIHOYO_HYG_FLUIDINTERACTIVE2D_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD22E000)
#define MIHOYO_HYG_FLUIDINTERACTIVE2D_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD22E5E0)
#define MIHOYO_HYG_FLUIDINTERACTIVE2D_RELEASEDENSITYTEX_OFFSET UNITYSDK_OFFSET(0xD22BDF0)
#define MIHOYO_HYG_FLUIDINTERACTIVE2D_RELEASERENDERTEXTURES_OFFSET UNITYSDK_OFFSET(0xD22BCE0)
#define MIHOYO_HYG_FLUIDINTERACTIVE2D_RELEASERENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0xD22B810)
#define MIHOYO_HYG_FLUIDINTERACTIVE2D_SUBTRACTGRADIENT_OFFSET UNITYSDK_OFFSET(0xD22DCE0)
#define MIHOYO_HYG_FLUIDINTERACTIVE2D_SWAP_OFFSET UNITYSDK_OFFSET(0xD22CC60)
#define MIHOYO_HYG_FLUIDINTERACTIVE2D_TRANSFORMLASTFRAME_OFFSET UNITYSDK_OFFSET(0xD22BEA0)
#define MIHOYO_HYG_FLUIDINTERACTIVE2D_UPDATE_OFFSET UNITYSDK_OFFSET(0xD22C170)
#define MIHOYO_HYG_FLUIDINTERACTIVE2D__CTOR_OFFSET UNITYSDK_OFFSET(0xD22B7A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FluidInteractive2D_TypeDefinitionIndex = 17703;

	class FluidInteractive2D : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::UnityEngine::RenderTexture*>* _velocityTex; // 0x20
		::Il2CppArray<::UnityEngine::RenderTexture*>* _densityTex; // 0x28
		::Il2CppArray<::UnityEngine::RenderTexture*>* _pressureTex; // 0x30
		::UnityEngine::RenderTexture* _divergenceTex; // 0x38
		::UnityEngine::RenderTexture* _vorticityTex; // 0x40
		::UnityEngine::Shader* fluidSimShader; // 0x48
		::System::Boolean calculateDensity; // 0x50
		::System::Byte _padding0[0x3];
		::System::Single impulseDensity; // 0x54
		::System::Single impulseVelocity; // 0x58
		::System::Single velocityDissipation; // 0x5C
		::System::Single densityDissipation; // 0x60
		::System::Single gradientScale; // 0x64
		::System::Int32 numJacobiIterations; // 0x68
		::System::Single impulseRadius; // 0x6C
		::System::Single simulationSpeed; // 0x70
		::UnityEngine::Vector2 _inverseSize; // 0x74
		::System::Single _cellSize; // 0x7C
		::System::Int32 _width; // 0x80
		::System::Int32 _height; // 0x84
		::UnityEngine::Rendering::CommandBuffer* _fluidSimCommandBuffer; // 0x88
		::UnityEngine::Material* _fluidSimMat; // 0x90
		::System::Boolean _firstFrame; // 0x98
		::System::Boolean _isDensityTexInited; // 0x99
		::System::Byte _padding1[0x2];
		::UnityEngine::Vector2 canvasSize; // 0x9C
		::UnityEngine::Vector2 _lastFramePos; // 0xA4
		::System::Byte _padding2[0x4];
		::UnityEngine::Transform* sourceTrans; // 0xB0
		::UnityEngine::Vector2 _impulseVelocity; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLUIDINTERACTIVE2D__CTOR_OFFSET))(this);
		}

		static ::System::Void ReleaseRenderTexture(::UnityEngine::RenderTexture*& F0978CC2AEEE00BC)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLUIDINTERACTIVE2D_RELEASERENDERTEXTURE_OFFSET))(F0978CC2AEEE00BC);
		}

		::System::Void Advect(::UnityEngine::RenderTexture* E46944FC060AAF25, ::UnityEngine::RenderTexture* FF234AD3F764F6AB, ::UnityEngine::RenderTexture* BBF0633549F8E249, ::System::Single FEE790EB3370739B, ::System::Single A3B771CFD5DFF484)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLUIDINTERACTIVE2D_ADVECT_OFFSET))(this, E46944FC060AAF25, FF234AD3F764F6AB, BBF0633549F8E249, FEE790EB3370739B, A3B771CFD5DFF484);
		}

		static ::System::Void ReleaseRenderTextures(::Il2CppArray<::UnityEngine::RenderTexture*>*& E1DE83E45BDD23F9)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::RenderTexture*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLUIDINTERACTIVE2D_RELEASERENDERTEXTURES_OFFSET))(E1DE83E45BDD23F9);
		}

		::System::Void ReleaseDensityTex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLUIDINTERACTIVE2D_RELEASEDENSITYTEX_OFFSET))(this);
		}

		::System::Void TransformLastFrame(::UnityEngine::RenderTexture* FF234AD3F764F6AB, ::UnityEngine::RenderTexture* BBF0633549F8E249, ::UnityEngine::Vector2 A9D2885CE14406B0, ::UnityEngine::Vector2 A1626C1A50276BA3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLUIDINTERACTIVE2D_TRANSFORMLASTFRAME_OFFSET))(this, FF234AD3F764F6AB, BBF0633549F8E249, A9D2885CE14406B0, A1626C1A50276BA3);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLUIDINTERACTIVE2D_UPDATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLUIDINTERACTIVE2D_ONDISABLE_OFFSET))(this);
		}

		::System::Void ApplyImpulseVelocity(::UnityEngine::RenderTexture* FF234AD3F764F6AB, ::UnityEngine::RenderTexture* BBF0633549F8E249, ::UnityEngine::Vector2 AF78CCBDE604A425, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector2 B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLUIDINTERACTIVE2D_APPLYIMPULSEVELOCITY_OFFSET))(this, FF234AD3F764F6AB, BBF0633549F8E249, AF78CCBDE604A425, AD4685B9D31C01D3, B46EDD121193FFAE);
		}

		::System::Void ApplyImpulseDensity(::UnityEngine::RenderTexture* FF234AD3F764F6AB, ::UnityEngine::RenderTexture* BBF0633549F8E249, ::UnityEngine::Vector2 AF78CCBDE604A425, ::System::Single AD4685B9D31C01D3, ::System::Single B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Vector2, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLUIDINTERACTIVE2D_APPLYIMPULSEDENSITY_OFFSET))(this, FF234AD3F764F6AB, BBF0633549F8E249, AF78CCBDE604A425, AD4685B9D31C01D3, B46EDD121193FFAE);
		}

		::System::Void ComputeDivergence(::UnityEngine::RenderTexture* E46944FC060AAF25, ::UnityEngine::RenderTexture* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLUIDINTERACTIVE2D_COMPUTEDIVERGENCE_OFFSET))(this, E46944FC060AAF25, BBF0633549F8E249);
		}

		::System::Void InitDensityTex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLUIDINTERACTIVE2D_INITDENSITYTEX_OFFSET))(this);
		}

		::System::Void CreatePingPong(::Il2CppArray<::UnityEngine::RenderTexture*>* AB9FBF3A8F029597, ::UnityEngine::RenderTextureFormat FE25F91B8C8E97FF, ::UnityEngine::FilterMode A9381041F1373AA2)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::RenderTexture*>*, ::UnityEngine::RenderTextureFormat, ::UnityEngine::FilterMode))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLUIDINTERACTIVE2D_CREATEPINGPONG_OFFSET))(this, AB9FBF3A8F029597, FE25F91B8C8E97FF, A9381041F1373AA2);
		}

		::System::Void SubtractGradient(::UnityEngine::RenderTexture* E46944FC060AAF25, ::UnityEngine::RenderTexture* B319836B01F42270, ::UnityEngine::RenderTexture* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLUIDINTERACTIVE2D_SUBTRACTGRADIENT_OFFSET))(this, E46944FC060AAF25, B319836B01F42270, BBF0633549F8E249);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLUIDINTERACTIVE2D_ONENABLE_OFFSET))(this);
		}

		::System::Void Jacobi(::UnityEngine::RenderTexture* B319836B01F42270, ::UnityEngine::RenderTexture* FB9CBC8226599AB3, ::UnityEngine::RenderTexture* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLUIDINTERACTIVE2D_JACOBI_OFFSET))(this, B319836B01F42270, FB9CBC8226599AB3, BBF0633549F8E249);
		}

		::System::Void ClearRT(::UnityEngine::RenderTexture* AC56E011A0135032)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLUIDINTERACTIVE2D_CLEARRT_OFFSET))(this, AC56E011A0135032);
		}

		::System::Void Swap(::Il2CppArray<::UnityEngine::RenderTexture*>* A516C0524EB8DE09)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::RenderTexture*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLUIDINTERACTIVE2D_SWAP_OFFSET))(this, A516C0524EB8DE09);
		}
	};
}
