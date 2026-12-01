#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALOLICIJEIF.h"
#include "unitysdk/LPDIBCKFBIH.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class GameObject; }

#define IJKGIPJJLLD_ICIDFKPMCJA_OFFSET UNITYSDK_OFFSET(0x1A140DE0)
#define IJKGIPJJLLD_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x87AD40)

inline static constexpr unsigned int IJKGIPJJLLD_TypeDefinitionIndex = 59104;

struct alignas(8) IJKGIPJJLLD
{
	::LPDIBCKFBIH LAEKIIKMBHG; // 0x10
	::System::UInt32 JDJHONKJOHM; // 0x14
	::UnityEngine::GameObject* NINOLIFNKFM; // 0x18
	::MoleMole::Config::CampType AHIMGFFIFBF; // 0x20
	::System::Single GAIBLICHEMB; // 0x24
	::ALOLICIJEIF LLCAADKBIOI; // 0x28
	::System::Boolean OHEJPNOOLOJ; // 0x2C
	::System::Boolean LFIBPNMMJIJ; // 0x2D

	/*
	static ::IJKGIPJJLLD ICIDFKPMCJA(::System::UInt32 JDJHONKJOHM, ::LPDIBCKFBIH PKJFKJPKLLP, ::MoleMole::Config::CampType EDLHIBBHHIK, ::UnityEngine::GameObject* KDGLIEKCDJB, ::System::Single FEFLDILBLMD, ::ALOLICIJEIF BAIBBJBKIOJ, ::System::Boolean OHEJPNOOLOJ, ::System::Boolean LFIBPNMMJIJ)
	{
		return ((::IJKGIPJJLLD(*)(::System::UInt32, ::LPDIBCKFBIH, ::MoleMole::Config::CampType, ::UnityEngine::GameObject*, ::System::Single, ::ALOLICIJEIF, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + IJKGIPJJLLD_ICIDFKPMCJA_OFFSET))(JDJHONKJOHM, PKJFKJPKLLP, EDLHIBBHHIK, KDGLIEKCDJB, FEFLDILBLMD, BAIBBJBKIOJ, OHEJPNOOLOJ, LFIBPNMMJIJ);
	}
	*/

	::System::Void PJPMNEMEHCJ(::LPDIBCKFBIH PKJFKJPKLLP, ::System::UInt32 JDJHONKJOHM, ::MoleMole::Config::CampType EDLHIBBHHIK, ::UnityEngine::GameObject* KDGLIEKCDJB, ::System::Single FEFLDILBLMD, ::ALOLICIJEIF BAIBBJBKIOJ, ::System::Boolean OHEJPNOOLOJ, ::System::Boolean LFIBPNMMJIJ)
	{
		return ((::System::Void(*)(::PVOID, ::LPDIBCKFBIH, ::System::UInt32, ::MoleMole::Config::CampType, ::UnityEngine::GameObject*, ::System::Single, ::ALOLICIJEIF, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + IJKGIPJJLLD_PJPMNEMEHCJ_OFFSET))(this, PKJFKJPKLLP, JDJHONKJOHM, EDLHIBBHHIK, KDGLIEKCDJB, FEFLDILBLMD, BAIBBJBKIOJ, OHEJPNOOLOJ, LFIBPNMMJIJ);
	}
};
