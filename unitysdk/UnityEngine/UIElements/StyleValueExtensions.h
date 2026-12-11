#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleKeyword.h"
#include "unitysdk/UnityEngine/UIElements/Length.h"
#include "unitysdk/UnityEngine/UIElements/Rotate.h"
#include "unitysdk/UnityEngine/UIElements/Scale.h"
#include "unitysdk/UnityEngine/UIElements/StyleLength.h"
#include "unitysdk/UnityEngine/UIElements/Translate.h"
#include "unitysdk/UnityEngine/Yoga/YogaValue.h"

#define UNITYENGINE_UIELEMENTS_STYLEVALUEEXTENSIONS_TOLENGTH_1_OFFSET UNITYSDK_OFFSET(0x152DA1C0)
#define UNITYENGINE_UIELEMENTS_STYLEVALUEEXTENSIONS_TOLENGTH_OFFSET UNITYSDK_OFFSET(0x152DA160)
#define UNITYENGINE_UIELEMENTS_STYLEVALUEEXTENSIONS_TOROTATE_OFFSET UNITYSDK_OFFSET(0x152DA390)
#define UNITYENGINE_UIELEMENTS_STYLEVALUEEXTENSIONS_TOSCALE_OFFSET UNITYSDK_OFFSET(0x152D9F00)
#define UNITYENGINE_UIELEMENTS_STYLEVALUEEXTENSIONS_TOTRANSLATE_OFFSET UNITYSDK_OFFSET(0x152DA270)
#define UNITYENGINE_UIELEMENTS_STYLEVALUEEXTENSIONS_TOYOGAVALUE_OFFSET UNITYSDK_OFFSET(0x152DA4D0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleValueExtensions_TypeDefinitionIndex = 49288;

	class StyleValueExtensions : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::Scale ToScale(::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::UnityEngine::UIElements::Scale(*)(::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVALUEEXTENSIONS_TOSCALE_OFFSET))(B62179664679D319);
		}

		static ::UnityEngine::UIElements::Length ToLength(::UnityEngine::UIElements::StyleLength AA2E9A08F86B76A0)
		{
			return ((::UnityEngine::UIElements::Length(*)(::UnityEngine::UIElements::StyleLength))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVALUEEXTENSIONS_TOLENGTH_OFFSET))(AA2E9A08F86B76A0);
		}

		static ::UnityEngine::UIElements::Length ToLength_1(::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::UnityEngine::UIElements::Length(*)(::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVALUEEXTENSIONS_TOLENGTH_1_OFFSET))(B62179664679D319);
		}

		static ::UnityEngine::UIElements::Translate ToTranslate(::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::UnityEngine::UIElements::Translate(*)(::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVALUEEXTENSIONS_TOTRANSLATE_OFFSET))(B62179664679D319);
		}

		static ::UnityEngine::UIElements::Rotate ToRotate(::UnityEngine::UIElements::StyleKeyword B62179664679D319)
		{
			return ((::UnityEngine::UIElements::Rotate(*)(::UnityEngine::UIElements::StyleKeyword))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVALUEEXTENSIONS_TOROTATE_OFFSET))(B62179664679D319);
		}

		static ::UnityEngine::Yoga::YogaValue ToYogaValue(::UnityEngine::UIElements::Length A766843D968F3F74)
		{
			return ((::UnityEngine::Yoga::YogaValue(*)(::UnityEngine::UIElements::Length))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVALUEEXTENSIONS_TOYOGAVALUE_OFFSET))(A766843D968F3F74);
		}
	};
}
