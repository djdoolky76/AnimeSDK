#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ChocDino/UIFX/BlurDirectionalSide.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class RenderTexture; }

#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_BLURSHADER_CREATERESOURCES_OFFSET UNITYSDK_OFFSET(0xD7E9D60)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_BLURSHADER_FREERESOURCES_OFFSET UNITYSDK_OFFSET(0xD7E93D0)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_BLURSHADER_RENDER_OFFSET UNITYSDK_OFFSET(0xD7E88A0)
#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_BLURSHADER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7E9D40)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int BlurDirectionalFilter_BlurShader_TypeDefinitionIndex = 57833;

	class BlurDirectionalFilter_BlurShader : public ::System::Object
	{
	public:
		// static const ::System::String* Path; // 0x0
		::UnityEngine::RenderTexture* _rt; // 0x10
		::UnityEngine::Material* _material; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_BLURSHADER__CTOR_OFFSET))(this);
		}

		::System::Void CreateResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_BLURSHADER_CREATERESOURCES_OFFSET))(this);
		}

		::System::Void FreeResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_BLURSHADER_FREERESOURCES_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* Render(::UnityEngine::RenderTexture* FD3041836DF6D607, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector2 B8C61729F2D47344, ::System::Boolean A231EFF3EEE9B5C9, ::System::Single A761024910E2C99C, ::System::Single AE41BEE397A64315, ::ChocDino::UIFX::BlurDirectionalSide A2135811BC9278BD)
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::UnityEngine::RenderTexture*, ::System::Single, ::UnityEngine::Vector2, ::System::Boolean, ::System::Single, ::System::Single, ::ChocDino::UIFX::BlurDirectionalSide))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_BLURSHADER_RENDER_OFFSET))(this, FD3041836DF6D607, AD4685B9D31C01D3, B8C61729F2D47344, A231EFF3EEE9B5C9, A761024910E2C99C, AE41BEE397A64315, A2135811BC9278BD);
		}
	};
}
