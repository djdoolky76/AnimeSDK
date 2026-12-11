#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/BlurDirectionalSide.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }

#define CHOCDINO_UIFX_BLURZOOMFILTER_BLURSHADER_CREATERESOURCES_OFFSET UNITYSDK_OFFSET(0xD8003B0)
#define CHOCDINO_UIFX_BLURZOOMFILTER_BLURSHADER_FREERESOURCES_OFFSET UNITYSDK_OFFSET(0xD7FF780)
#define CHOCDINO_UIFX_BLURZOOMFILTER_BLURSHADER_RENDER_OFFSET UNITYSDK_OFFSET(0xD7FEF30)
#define CHOCDINO_UIFX_BLURZOOMFILTER_BLURSHADER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7FFA40)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int BlurZoomFilter_BlurShader_TypeDefinitionIndex = 57870;

	class BlurZoomFilter_BlurShader : public ::System::Object
	{
	public:
		// static const ::System::String* Path; // 0x0
		::UnityEngine::RenderTexture* _rt; // 0x10
		::UnityEngine::Material* _material; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_BLURSHADER__CTOR_OFFSET))(this);
		}

		::System::Void CreateResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_BLURSHADER_CREATERESOURCES_OFFSET))(this);
		}

		::System::Void FreeResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_BLURSHADER_FREERESOURCES_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* Render(::UnityEngine::RenderTexture* FD3041836DF6D607, ::System::Single BE6B880A8A179B1B, ::UnityEngine::Vector2 FDA3051A4860F5DD, ::System::Boolean A231EFF3EEE9B5C9, ::System::Single A761024910E2C99C, ::System::Single AE41BEE397A64315, ::ChocDino::UIFX::BlurDirectionalSide A2135811BC9278BD)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*, ::System::Single, ::UnityEngine::Vector2, ::System::Boolean, ::System::Single, ::System::Single, ::ChocDino::UIFX::BlurDirectionalSide))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_BLURSHADER_RENDER_OFFSET))(this, FD3041836DF6D607, BE6B880A8A179B1B, FDA3051A4860F5DD, A231EFF3EEE9B5C9, A761024910E2C99C, AE41BEE397A64315, A2135811BC9278BD);
		}
	};
}
