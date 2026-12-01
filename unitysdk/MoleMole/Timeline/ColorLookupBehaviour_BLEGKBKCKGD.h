#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Texture; }

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int ColorLookupBehaviour_BLEGKBKCKGD_TypeDefinitionIndex = 89645;

	struct alignas(8) ColorLookupBehaviour_BLEGKBKCKGD
	{
		::System::Boolean AJFEGCIIIFK; // 0x10
		::System::Byte _padding0[0x7];
		::UnityEngine::Texture* MBJBMGMAFMN; // 0x18
		::System::Boolean PGNDOLAKMEF; // 0x20
		::System::Boolean CKDNEJKFPFC; // 0x21
		::System::Byte _padding1[0x2];
		::System::Single JFJFAOFGLEB; // 0x24
		::System::Boolean IPBBPBJNMMB; // 0x28
		::System::Boolean PJEBGOLPDON; // 0x29
	};
}
