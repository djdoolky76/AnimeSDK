#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color32.h"

#define UNITYENGINE_TEXTCORE_TEXT_COLORUTILITIES_COMPARECOLORS_OFFSET UNITYSDK_OFFSET(0x15108210)
#define UNITYENGINE_TEXTCORE_TEXT_COLORUTILITIES_MULTIPLYCOLORS_OFFSET UNITYSDK_OFFSET(0x15108110)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int ColorUtilities_TypeDefinitionIndex = 57781;

	class ColorUtilities : public ::System::Object
	{
	public:
		static ::UnityEngine::Color32 MultiplyColors(::UnityEngine::Color32 F462F3258057AC42, ::UnityEngine::Color32 FC0F5E5C5A7EE448)
		{
			return ((::UnityEngine::Color32(*)(::UnityEngine::Color32, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_COLORUTILITIES_MULTIPLYCOLORS_OFFSET))(F462F3258057AC42, FC0F5E5C5A7EE448);
		}

		static ::System::Boolean CompareColors(::UnityEngine::Color32 BF834F5665C88EA2, ::UnityEngine::Color32 E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Color32, ::UnityEngine::Color32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_COLORUTILITIES_COMPARECOLORS_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
