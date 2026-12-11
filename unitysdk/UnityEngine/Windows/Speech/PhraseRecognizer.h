#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Windows/Speech/ConfidenceLevel.h"
#include "unitysdk/UnityEngine/Windows/Speech/SemanticMeaning.h"

namespace System { class String; }
namespace UnityEngine::Windows::Speech { class PhraseRecognizer_PhraseRecognizedDelegate; }

#define UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNIZER_INVOKEPHRASERECOGNIZEDEVENT_OFFSET UNITYSDK_OFFSET(0x1505BCE0)
#define UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNIZER_MARSHALSEMANTICMEANING_OFFSET UNITYSDK_OFFSET(0x1505BD50)

namespace UnityEngine::Windows::Speech
{
	inline static constexpr unsigned int PhraseRecognizer_TypeDefinitionIndex = 52270;

	class PhraseRecognizer : public ::System::Object
	{
	public:
		::UnityEngine::Windows::Speech::PhraseRecognizer_PhraseRecognizedDelegate* OnPhraseRecognized; // 0x10
		::System::IntPtr m_Recognizer; // 0x18

		::System::Void InvokePhraseRecognizedEvent(::System::String* A2844BA7B3ADC246, ::UnityEngine::Windows::Speech::ConfidenceLevel E4BD709910A704EC, ::Il2CppArray<::UnityEngine::Windows::Speech::SemanticMeaning>* F6DF7E1A3CB9B2FC, ::System::Int64 FB814302025C1AD1, ::System::Int64 EC0A7B573DA2D1ED)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Windows::Speech::ConfidenceLevel, ::Il2CppArray<::UnityEngine::Windows::Speech::SemanticMeaning>*, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNIZER_INVOKEPHRASERECOGNIZEDEVENT_OFFSET))(this, A2844BA7B3ADC246, E4BD709910A704EC, F6DF7E1A3CB9B2FC, FB814302025C1AD1, EC0A7B573DA2D1ED);
		}

		static ::Il2CppArray<::UnityEngine::Windows::Speech::SemanticMeaning>* MarshalSemanticMeaning(::System::IntPtr B5B009C02E580B9F, ::System::IntPtr A9379432D16BBB8D, ::System::IntPtr B741C75C167EBE27, ::System::Int32 EB774D9F03C40833)
		{
			return ((::Il2CppArray<::UnityEngine::Windows::Speech::SemanticMeaning>*(*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_WINDOWS_SPEECH_PHRASERECOGNIZER_MARSHALSEMANTICMEANING_OFFSET))(B5B009C02E580B9F, A9379432D16BBB8D, B741C75C167EBE27, EB774D9F03C40833);
		}
	};
}
