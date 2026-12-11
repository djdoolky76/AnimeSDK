#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/TextCore/Text/ColorGradientMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define UNITYENGINE_TEXTCORE_TEXT_TEXTCOLORGRADIENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x150F1CC0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTCOLORGRADIENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x150F1CD0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTCOLORGRADIENT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x150F1D50)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTCOLORGRADIENT__CTOR_OFFSET UNITYSDK_OFFSET(0x150F1C60)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextColorGradient_TypeDefinitionIndex = 57751;

	class TextColorGradient : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::UnityEngine::Color* StaticGet_k_DefaultColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(TextColorGradient_TypeDefinitionIndex)->GetStaticField(0xC9F8, 1);
		}
		::UnityEngine::TextCore::Text::ColorGradientMode colorMode; // 0x18
		::UnityEngine::Color topLeft; // 0x1C
		::UnityEngine::Color topRight; // 0x2C
		::UnityEngine::Color bottomLeft; // 0x3C
		::UnityEngine::Color bottomRight; // 0x4C

		::System::Void _ctor(::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTCOLORGRADIENT__CTOR_OFFSET))(this, E82EDB15B6C516A7);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTCOLORGRADIENT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::UnityEngine::Color F285821D42B9BC9B, ::UnityEngine::Color E54EE74E449A60C2, ::UnityEngine::Color E01228F33F20DC47, ::UnityEngine::Color AAC5051BEA6B66F4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTCOLORGRADIENT__CTOR_1_OFFSET))(this, F285821D42B9BC9B, E54EE74E449A60C2, E01228F33F20DC47, AAC5051BEA6B66F4);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTCOLORGRADIENT__CTOR_2_OFFSET))(this);
		}
	};
}
