#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Object; }

#define UNITYENGINE_UIELEMENTS_UIR_TEXTCORESETTINGS_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15227080)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTCORESETTINGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x15226F40)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTCORESETTINGS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15226CF0)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int TextCoreSettings_TypeDefinitionIndex = 48862;

	struct alignas(4) TextCoreSettings
	{
		::UnityEngine::Color faceColor; // 0x10
		::UnityEngine::Color outlineColor; // 0x20
		::System::Single outlineWidth; // 0x30
		::UnityEngine::Color underlayColor; // 0x34
		::UnityEngine::Vector2 underlayOffset; // 0x44
		::System::Single underlaySoftness; // 0x4C

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTCORESETTINGS_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::UIR::TextCoreSettings EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::UIR::TextCoreSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTCORESETTINGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTCORESETTINGS_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
