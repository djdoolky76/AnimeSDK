#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class PLLOHNADMHJ;

#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_AKKKDFGFONN_LMIJMODGMAJ_OFFSET UNITYSDK_OFFSET(0x7FC860)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_AKKKDFGFONN_OJMMDJIFKHA_OFFSET UNITYSDK_OFFSET(0x7FC770)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadVirtualCursor_AKKKDFGFONN_TypeDefinitionIndex = 53073;

	struct alignas(8) MonoGamepadVirtualCursor_AKKKDFGFONN
	{
		::UnityEngine::Vector3 EEFPFHAMKMM; // 0x10
		::UnityEngine::Vector3 AKCKILODELE; // 0x1C
		::UnityEngine::Vector3 HJFMHEMIPJO; // 0x28
		::UnityEngine::Vector3 KKCIJEGEKMC; // 0x34
		::UnityEngine::Vector3 BPDBFODDHPH; // 0x40
		::UnityEngine::Vector3 KPBPKDCOCAJ; // 0x4C
		::System::Single LPJCBHDJAAL; // 0x58
		::System::Int32 BDMOLPMFBOA; // 0x5C
		::System::Boolean OAIDMNCFJEJ; // 0x60
		::System::Byte _padding0[0x7];
		::PLLOHNADMHJ* JICCJPMAPKG; // 0x68

		/*
		::System::Boolean OJMMDJIFKHA(::MoleMole::MonoGamepadVirtualCursor_AKKKDFGFONN AKKLNKEOECJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoGamepadVirtualCursor_AKKKDFGFONN))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_AKKKDFGFONN_OJMMDJIFKHA_OFFSET))(this, AKKLNKEOECJ);
		}
		*/

		::System::Boolean LMIJMODGMAJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_AKKKDFGFONN_LMIJMODGMAJ_OFFSET))(this);
		}
	};
}
