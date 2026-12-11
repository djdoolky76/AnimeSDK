#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/ColorPage.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/UIElements/MeshBuilderNative_NativeBorderParams.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_BORDERPARAMS_TONATIVEPARAMS_OFFSET UNITYSDK_OFFSET(0x151F6B50)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MeshGenerationContextUtils_BorderParams_TypeDefinitionIndex = 48717;

	struct alignas(8) MeshGenerationContextUtils_BorderParams
	{
		::UnityEngine::Rect rect; // 0x10
		::UnityEngine::Color playmodeTintColor; // 0x20
		::UnityEngine::Color leftColor; // 0x30
		::UnityEngine::Color topColor; // 0x40
		::UnityEngine::Color rightColor; // 0x50
		::UnityEngine::Color bottomColor; // 0x60
		::System::Single leftWidth; // 0x70
		::System::Single topWidth; // 0x74
		::System::Single rightWidth; // 0x78
		::System::Single bottomWidth; // 0x7C
		::UnityEngine::Vector2 topLeftRadius; // 0x80
		::UnityEngine::Vector2 topRightRadius; // 0x88
		::UnityEngine::Vector2 bottomRightRadius; // 0x90
		::UnityEngine::Vector2 bottomLeftRadius; // 0x98
		::UnityEngine::Material* material; // 0xA0
		::UnityEngine::UIElements::ColorPage leftColorPage; // 0xA8
		::UnityEngine::UIElements::ColorPage topColorPage; // 0xB0
		::UnityEngine::UIElements::ColorPage rightColorPage; // 0xB8
		::UnityEngine::UIElements::ColorPage bottomColorPage; // 0xC0

		::UnityEngine::UIElements::MeshBuilderNative_NativeBorderParams ToNativeParams()
		{
			return ((::UnityEngine::UIElements::MeshBuilderNative_NativeBorderParams(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_BORDERPARAMS_TONATIVEPARAMS_OFFSET))(this);
		}
	};
}
