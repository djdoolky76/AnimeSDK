#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/Length.h"
#include "unitysdk/UnityEngine/UIElements/MeshGenerationContextUtils_RectangleParams.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::UIElements { class MeshGenerationContext; }
namespace UnityEngine::UIElements { class TextElement; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_ADJUSTBACKGROUNDSIZEFORBORDERS_OFFSET UNITYSDK_OFFSET(0x151F6720)
#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_CONVERTBORDERRADIUSPERCENTTOPOINTS_OFFSET UNITYSDK_OFFSET(0x151F66C0)
#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_GETVISUALELEMENTRADII_OFFSET UNITYSDK_OFFSET(0x151F6450)
#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLE_OFFSET UNITYSDK_OFFSET(0x151F0960)
#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_TEXT_OFFSET UNITYSDK_OFFSET(0x151F6380)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MeshGenerationContextUtils_TypeDefinitionIndex = 48719;

	class MeshGenerationContextUtils : public ::System::Object
	{
	public:
		static ::System::Void Rectangle(::UnityEngine::UIElements::MeshGenerationContext* B816100AEE24DBF0, ::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams ACF128751E580AF7)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::MeshGenerationContext*, ::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_RECTANGLE_OFFSET))(B816100AEE24DBF0, ACF128751E580AF7);
		}

		static ::System::Void Text(::UnityEngine::UIElements::MeshGenerationContext* B816100AEE24DBF0, ::UnityEngine::UIElements::TextElement* BE4BFA8B0F680224)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::MeshGenerationContext*, ::UnityEngine::UIElements::TextElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_TEXT_OFFSET))(B816100AEE24DBF0, BE4BFA8B0F680224);
		}

		static ::System::Void GetVisualElementRadii(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::Vector2& AED6C10AA450F5D5, ::UnityEngine::Vector2& ECD5AEABC0C1DC77, ::UnityEngine::Vector2& F18282F452682B14, ::UnityEngine::Vector2& E0D559971A79A571)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_GETVISUALELEMENTRADII_OFFSET))(F0C4ECA279DECEFD, AED6C10AA450F5D5, ECD5AEABC0C1DC77, F18282F452682B14, E0D559971A79A571);
		}

		static ::System::Void AdjustBackgroundSizeForBorders(::UnityEngine::UIElements::VisualElement* A7D556B13E3AF3C4, ::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams& ACF128751E580AF7)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_ADJUSTBACKGROUNDSIZEFORBORDERS_OFFSET))(A7D556B13E3AF3C4, ACF128751E580AF7);
		}

		static ::UnityEngine::Vector2 ConvertBorderRadiusPercentToPoints(::UnityEngine::Vector2 F387B76E51A58FD8, ::UnityEngine::UIElements::Length A766843D968F3F74)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXTUTILS_CONVERTBORDERRADIUSPERCENTTOPOINTS_OFFSET))(F387B76E51A58FD8, A766843D968F3F74);
		}
	};
}
