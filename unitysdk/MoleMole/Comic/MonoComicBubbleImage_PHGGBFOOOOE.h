#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole::Comic { class MonoComicBubbleImage; }
namespace UnityEngine::UI { class VertexHelper; }

namespace MoleMole::Comic
{
	inline static constexpr unsigned int MonoComicBubbleImage_PHGGBFOOOOE_TypeDefinitionIndex = 80653;

	struct alignas(8) MonoComicBubbleImage_PHGGBFOOOOE
	{
		::UnityEngine::UI::VertexHelper* BOFAMFDAIJH; // 0x10
		::MoleMole::Comic::MonoComicBubbleImage* FNBOEMNMCMG; // 0x18
		::System::Single PBFKGCDEOCP; // 0x20
		::UnityEngine::Vector2 EMKHKBCEPGO; // 0x24
		::System::Single HMEAGONBOGM; // 0x2C
		::System::Single FODNMJKLJFM; // 0x30
		::UnityEngine::Vector2 BLBCOPPEGPJ; // 0x34
		::UnityEngine::Color32 AOCAIKKCKCK; // 0x3C
		::System::Single JLMMCDKENMB; // 0x40
		::System::Boolean GJELIDNFEDH; // 0x44
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 KDGLIEKCDJB; // 0x48
	};
}
