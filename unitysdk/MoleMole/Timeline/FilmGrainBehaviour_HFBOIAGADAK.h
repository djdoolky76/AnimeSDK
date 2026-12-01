#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/FilmGrainLookup.h"

namespace UnityEngine { class Texture; }

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int FilmGrainBehaviour_HFBOIAGADAK_TypeDefinitionIndex = 62182;

	struct alignas(8) FilmGrainBehaviour_HFBOIAGADAK
	{
		::System::Boolean AJFEGCIIIFK; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::FilmGrainLookup EDLHIBBHHIK; // 0x14
		::System::Boolean MMKLEMPGPOK; // 0x18
		::System::Boolean FPOCHJCPEIO; // 0x19
		::System::Byte _padding1[0x2];
		::System::Single JMAPMNEBDEO; // 0x1C
		::System::Boolean LCNLPJEJPDE; // 0x20
		::System::Boolean OBOKFGHDAFF; // 0x21
		::System::Byte _padding2[0x2];
		::System::Single GNHKBLFIFEA; // 0x24
		::System::Boolean EFEEJJOOFMC; // 0x28
		::System::Boolean ABLCHKBDONA; // 0x29
		::System::Byte _padding3[0x6];
		::UnityEngine::Texture* MBJBMGMAFMN; // 0x30
		::System::Boolean PGNDOLAKMEF; // 0x38
		::System::Boolean CKDNEJKFPFC; // 0x39
	};
}
