#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ScaleMode.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundPosition.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundRepeat.h"
#include "unitysdk/UnityEngine/UIElements/BackgroundSize.h"

#define UNITYENGINE_UIELEMENTS_BACKGROUNDPROPERTYHELPER_CONVERTSCALEMODETOBACKGROUNDPOSITION_OFFSET UNITYSDK_OFFSET(0x152114A0)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDPROPERTYHELPER_CONVERTSCALEMODETOBACKGROUNDREPEAT_OFFSET UNITYSDK_OFFSET(0x152115D0)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDPROPERTYHELPER_CONVERTSCALEMODETOBACKGROUNDSIZE_OFFSET UNITYSDK_OFFSET(0x152115E0)
#define UNITYENGINE_UIELEMENTS_BACKGROUNDPROPERTYHELPER_RESOLVEUNITYBACKGROUNDSCALEMODE_OFFSET UNITYSDK_OFFSET(0x152114D0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BackgroundPropertyHelper_TypeDefinitionIndex = 48841;

	class BackgroundPropertyHelper : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::BackgroundPosition ConvertScaleModeToBackgroundPosition(::UnityEngine::ScaleMode A34096280C159720)
		{
			return ((::UnityEngine::UIElements::BackgroundPosition(*)(::UnityEngine::ScaleMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDPROPERTYHELPER_CONVERTSCALEMODETOBACKGROUNDPOSITION_OFFSET))(A34096280C159720);
		}

		static ::UnityEngine::ScaleMode ResolveUnityBackgroundScaleMode(::UnityEngine::UIElements::BackgroundPosition A46BB8FDEF22EA13, ::UnityEngine::UIElements::BackgroundPosition AB9554435A27C474, ::UnityEngine::UIElements::BackgroundRepeat BA20EB68C742CA38, ::UnityEngine::UIElements::BackgroundSize E5F1B76E64607175, ::System::Boolean& E13BE6B6BFBF476A)
		{
			return ((::UnityEngine::ScaleMode(*)(::UnityEngine::UIElements::BackgroundPosition, ::UnityEngine::UIElements::BackgroundPosition, ::UnityEngine::UIElements::BackgroundRepeat, ::UnityEngine::UIElements::BackgroundSize, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDPROPERTYHELPER_RESOLVEUNITYBACKGROUNDSCALEMODE_OFFSET))(A46BB8FDEF22EA13, AB9554435A27C474, BA20EB68C742CA38, E5F1B76E64607175, E13BE6B6BFBF476A);
		}

		static ::UnityEngine::UIElements::BackgroundSize ConvertScaleModeToBackgroundSize(::UnityEngine::ScaleMode A34096280C159720)
		{
			return ((::UnityEngine::UIElements::BackgroundSize(*)(::UnityEngine::ScaleMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDPROPERTYHELPER_CONVERTSCALEMODETOBACKGROUNDSIZE_OFFSET))(A34096280C159720);
		}

		static ::UnityEngine::UIElements::BackgroundRepeat ConvertScaleModeToBackgroundRepeat(::UnityEngine::ScaleMode A34096280C159720)
		{
			return ((::UnityEngine::UIElements::BackgroundRepeat(*)(::UnityEngine::ScaleMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BACKGROUNDPROPERTYHELPER_CONVERTSCALEMODETOBACKGROUNDREPEAT_OFFSET))(A34096280C159720);
		}
	};
}
