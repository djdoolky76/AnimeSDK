#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::UIElements { class VectorImage; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_IMAGESOURCE_ISNULL_OFFSET UNITYSDK_OFFSET(0x1526BE80)

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int ImageSource_TypeDefinitionIndex = 49109;

	struct alignas(8) ImageSource
	{
		::UnityEngine::Texture2D* texture; // 0x10
		::UnityEngine::Sprite* sprite; // 0x18
		::UnityEngine::UIElements::VectorImage* vectorImage; // 0x20
		::UnityEngine::RenderTexture* renderTexture; // 0x28

		::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_IMAGESOURCE_ISNULL_OFFSET))(this);
		}
	};
}
