#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace LeTai::Effects { class BlurConfig; }
namespace LeTai::Effects { class ScalableBlurConfig; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define LETAI_EFFECTS_SCALABLEBLUR_BLURATDEPTH_OFFSET UNITYSDK_OFFSET(0x13CF7CF0)
#define LETAI_EFFECTS_SCALABLEBLUR_BLUR_OFFSET UNITYSDK_OFFSET(0x13CF7480)
#define LETAI_EFFECTS_SCALABLEBLUR_CLEANUPINTERMEDIATERT_OFFSET UNITYSDK_OFFSET(0x13CF7190)
#define LETAI_EFFECTS_SCALABLEBLUR_CONFIGURE_OFFSET UNITYSDK_OFFSET(0x13CF72F0)
#define LETAI_EFFECTS_SCALABLEBLUR_CREATETEMPRENDERTEXTUREFROM_OFFSET UNITYSDK_OFFSET(0x13CF7B50)
#define LETAI_EFFECTS_SCALABLEBLUR_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x13CF7210)
#define LETAI_EFFECTS_SCALABLEBLUR_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x13CF8050)
#define LETAI_EFFECTS_SCALABLEBLUR__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CF7390)
#define LETAI_EFFECTS_SCALABLEBLUR__CTOR_OFFSET UNITYSDK_OFFSET(0x13CF73E0)

namespace LeTai::Effects
{
	inline static constexpr unsigned int ScalableBlur_TypeDefinitionIndex = 60379;

	class ScalableBlur : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_BLUE_NOISE_ID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScalableBlur_TypeDefinitionIndex)->GetStaticField(0x9E78, 1);
		}
		static ::System::Int32* StaticGet_TARGET_SIZE_ID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScalableBlur_TypeDefinitionIndex)->GetStaticField(0x9E7C, 1);
		}
		// static const ::System::Int32 BLUR_PASS = 0x0; // 0x0
		// static const ::System::Int32 CROP_BLUR_PASS = 0x1; // 0x0
		// static const ::System::Int32 DITHER_BLUR_PASS = 0x2; // 0x0
		::LeTai::Effects::ScalableBlurConfig* config; // 0x10
		::UnityEngine::Material* material; // 0x18
		::UnityEngine::Texture2D* blueNoise; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLUR__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLUR__CTOR_OFFSET))(this);
		}

		static ::System::Void CleanupIntermediateRT(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Int32 FD8F9022F77992C4)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLUR_CLEANUPINTERMEDIATERT_OFFSET))(BA7C6ED53DB25D8F, FD8F9022F77992C4);
		}

		::UnityEngine::Material* get_Material()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLUR_GET_MATERIAL_OFFSET))(this);
		}

		::System::Void Configure(::LeTai::Effects::BlurConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::LeTai::Effects::BlurConfig*))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLUR_CONFIGURE_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void Blur(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier FB7E3A88246FD4A5, ::UnityEngine::Rect EA62CE074FD0B433, ::UnityEngine::RenderTexture* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rect, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLUR_BLUR_OFFSET))(this, BA7C6ED53DB25D8F, FB7E3A88246FD4A5, EA62CE074FD0B433, A729875DF9D84702);
		}

		static ::System::Void CreateTempRenderTextureFrom(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Int32 A85A3C8A4A26A0D5, ::UnityEngine::RenderTexture* FB7E3A88246FD4A5, ::System::Int32 A788815F9394B2EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::RenderTexture*, ::System::Int32))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLUR_CREATETEMPRENDERTEXTUREFROM_OFFSET))(BA7C6ED53DB25D8F, A85A3C8A4A26A0D5, FB7E3A88246FD4A5, A788815F9394B2EA);
		}

		::System::Void BlurAtDepth(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::RenderTexture* A720311E1A0F4F7D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLUR_BLURATDEPTH_OFFSET))(this, BA7C6ED53DB25D8F, E3BFEC822C6B4AC6, A720311E1A0F4F7D);
		}

		::System::Void set_Material(::UnityEngine::Material* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + LETAI_EFFECTS_SCALABLEBLUR_SET_MATERIAL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
