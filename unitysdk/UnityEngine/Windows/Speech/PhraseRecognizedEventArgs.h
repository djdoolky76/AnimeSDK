#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Windows/Speech/ConfidenceLevel.h"
#include "unitysdk/UnityEngine/Windows/Speech/SemanticMeaning.h"

namespace System { class String; }

#define UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNIZEDEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x15084230)

namespace UnityEngine::Windows::Speech
{
	inline static constexpr unsigned int PhraseRecognizedEventArgs_TypeDefinitionIndex = 52657;

	struct alignas(8) PhraseRecognizedEventArgs
	{
		::UnityEngine::Windows::Speech::ConfidenceLevel confidence; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::UnityEngine::Windows::Speech::SemanticMeaning>* semanticMeanings; // 0x18
		::System::String* text; // 0x20
		::System::DateTime phraseStartTime; // 0x28
		::System::TimeSpan phraseDuration; // 0x30

		::System::Void _ctor(::System::String* A2844BA7B3ADC246, ::UnityEngine::Windows::Speech::ConfidenceLevel E4BD709910A704EC, ::Il2CppArray<::UnityEngine::Windows::Speech::SemanticMeaning>* F6DF7E1A3CB9B2FC, ::System::DateTime F9E39D87BFD828A7, ::System::TimeSpan EF366F60D515D3F2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Windows::Speech::ConfidenceLevel, ::Il2CppArray<::UnityEngine::Windows::Speech::SemanticMeaning>*, ::System::DateTime, ::System::TimeSpan))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNIZEDEVENTARGS__CTOR_OFFSET))(this, A2844BA7B3ADC246, E4BD709910A704EC, F6DF7E1A3CB9B2FC, F9E39D87BFD828A7, EF366F60D515D3F2);
		}
	};
}
