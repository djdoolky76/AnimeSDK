#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class Object; }
namespace UnityEngine::TextCore::Text { class FontAsset; }
namespace UnityEngine::TextCore::Text { class TextInfo; }

#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_MISSINGCHARACTEREVENTCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x15130B70)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_MISSINGCHARACTEREVENTCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x15130B00)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextGenerator_MissingCharacterEventCallback_TypeDefinitionIndex = 57791;

	class TextGenerator_MissingCharacterEventCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_MISSINGCHARACTEREVENTCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::UInt32 EC554326AC7E2835, ::System::Int32 FEAEE28C8F9CD457, ::UnityEngine::TextCore::Text::TextInfo* A2844BA7B3ADC246, ::UnityEngine::TextCore::Text::FontAsset* BBDB337DA3C81BD8)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::UnityEngine::TextCore::Text::TextInfo*, ::UnityEngine::TextCore::Text::FontAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_MISSINGCHARACTEREVENTCALLBACK_INVOKE_OFFSET))(this, EC554326AC7E2835, FEAEE28C8F9CD457, A2844BA7B3ADC246, BBDB337DA3C81BD8);
		}
	};
}
