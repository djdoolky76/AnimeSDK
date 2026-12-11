#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/Experimental/StyleValues.h"
#include "unitysdk/UnityEngine/Color.h"

#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_LERP_INTERPOLATE_1_OFFSET UNITYSDK_OFFSET(0x151C8290)
#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_LERP_INTERPOLATE_2_OFFSET UNITYSDK_OFFSET(0x151C8330)
#define UNITYENGINE_UIELEMENTS_EXPERIMENTAL_LERP_INTERPOLATE_OFFSET UNITYSDK_OFFSET(0x151C8280)

namespace UnityEngine::UIElements::Experimental
{
	inline static constexpr unsigned int Lerp_TypeDefinitionIndex = 48568;

	class Lerp : public ::System::Object
	{
	public:
		static ::System::Single Interpolate(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single AF12AF06A47A6EC8)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_LERP_INTERPOLATE_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, AF12AF06A47A6EC8);
		}

		static ::UnityEngine::Color Interpolate_1(::UnityEngine::Color BE821AEA28752116, ::UnityEngine::Color E45CE7A56D9DD493, ::System::Single AF12AF06A47A6EC8)
		{
			return ((::UnityEngine::Color(*)(::UnityEngine::Color, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_LERP_INTERPOLATE_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, AF12AF06A47A6EC8);
		}

		static ::UnityEngine::UIElements::Experimental::StyleValues Interpolate_2(::UnityEngine::UIElements::Experimental::StyleValues BE821AEA28752116, ::UnityEngine::UIElements::Experimental::StyleValues E45CE7A56D9DD493, ::System::Single AF12AF06A47A6EC8)
		{
			return ((::UnityEngine::UIElements::Experimental::StyleValues(*)(::UnityEngine::UIElements::Experimental::StyleValues, ::UnityEngine::UIElements::Experimental::StyleValues, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EXPERIMENTAL_LERP_INTERPOLATE_2_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, AF12AF06A47A6EC8);
		}
	};
}
