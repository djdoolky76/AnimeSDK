#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/FontStyle.h"
#include "unitysdk/UnityEngine/HorizontalWrapMode.h"
#include "unitysdk/UnityEngine/TextAnchor.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/VerticalWrapMode.h"

namespace UnityEngine { class Font; }

#define UNITYENGINE_TEXTGENERATIONSETTINGS_COMPARECOLORS_OFFSET UNITYSDK_OFFSET(0x151356D0)
#define UNITYENGINE_TEXTGENERATIONSETTINGS_COMPAREVECTOR2_OFFSET UNITYSDK_OFFSET(0x151357B0)
#define UNITYENGINE_TEXTGENERATIONSETTINGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x151342B0)

namespace UnityEngine
{
	inline static constexpr unsigned int TextGenerationSettings_TypeDefinitionIndex = 61229;

	struct alignas(8) TextGenerationSettings
	{
		::UnityEngine::Font* font; // 0x10
		::UnityEngine::Color color; // 0x18
		::System::Int32 fontSize; // 0x28
		::System::Single lineSpacing; // 0x2C
		::System::Boolean richText; // 0x30
		::System::Byte _padding0[0x3];
		::System::Single scaleFactor; // 0x34
		::UnityEngine::FontStyle fontStyle; // 0x38
		::UnityEngine::TextAnchor textAnchor; // 0x3C
		::System::Boolean alignByGeometry; // 0x40
		::System::Boolean resizeTextForBestFit; // 0x41
		::System::Byte _padding1[0x2];
		::System::Int32 resizeTextMinSize; // 0x44
		::System::Int32 resizeTextMaxSize; // 0x48
		::System::Boolean updateBounds; // 0x4C
		::System::Byte _padding2[0x3];
		::UnityEngine::VerticalWrapMode verticalOverflow; // 0x50
		::UnityEngine::HorizontalWrapMode horizontalOverflow; // 0x54
		::UnityEngine::Vector2 generationExtents; // 0x58
		::UnityEngine::Vector2 pivot; // 0x60
		::System::Boolean generateOutOfBounds; // 0x68

		::System::Boolean CompareColors(::UnityEngine::Color FCE701EDA934F910, ::UnityEngine::Color EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATIONSETTINGS_COMPARECOLORS_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}

		/*
		::System::Boolean Equals(::UnityEngine::TextGenerationSettings EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::TextGenerationSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATIONSETTINGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean CompareVector2(::UnityEngine::Vector2 FCE701EDA934F910, ::UnityEngine::Vector2 EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTGENERATIONSETTINGS_COMPAREVECTOR2_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}
	};
}
