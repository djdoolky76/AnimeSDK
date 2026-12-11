#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CharacterBaseColorBaker_CharacterBakeFailReason.h"
#include "unitysdk/System/ValueType.h"

class CharacterBaseColorBaker_AEE2BD49CC7B59D0;
namespace UnityEngine { class RenderTexture; }

inline static constexpr unsigned int CharacterBaseColorBaker_BC3FDEAAF03948F1_TypeDefinitionIndex = 24833;

struct alignas(8) CharacterBaseColorBaker_BC3FDEAAF03948F1
{
	::CharacterBaseColorBaker_AEE2BD49CC7B59D0* F879317972E7450D; // 0x10
	::UnityEngine::RenderTexture* EA4F97DD668BF1E6; // 0x18
	::System::Boolean A55775029F4A538B; // 0x20
	::System::Byte _padding0[0x3];
	::CharacterBaseColorBaker_CharacterBakeFailReason ABF0A19B81CAB3C5; // 0x24
};
