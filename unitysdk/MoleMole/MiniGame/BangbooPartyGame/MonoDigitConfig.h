#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class FBHGBBPGIDE;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_MINIGAME_BANGBOOPARTYGAME_MONODIGITCONFIG_SETDIGITWITHLEADINGZERO_OFFSET UNITYSDK_OFFSET(0x15129E70)
#define MOLEMOLE_MINIGAME_BANGBOOPARTYGAME_MONODIGITCONFIG_SETDIGIT_OFFSET UNITYSDK_OFFSET(0x15129CC0)
#define MOLEMOLE_MINIGAME_BANGBOOPARTYGAME_MONODIGITCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x15129F90)

namespace MoleMole::MiniGame::BangbooPartyGame
{
	inline static constexpr unsigned int MonoDigitConfig_TypeDefinitionIndex = 72120;

	class MonoDigitConfig : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::Foundation::AssetPath>* gold; // 0x18
		::System::Collections::Generic::List_1<::Foundation::AssetPath>* silver; // 0x20
		::System::Collections::Generic::List_1<::Foundation::AssetPath>* time; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_BANGBOOPARTYGAME_MONODIGITCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void SetDigit(::FBHGBBPGIDE* NNOJHNNOIAG, ::FBHGBBPGIDE* MDBLPLMJMBJ, ::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::FBHGBBPGIDE*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_BANGBOOPARTYGAME_MONODIGITCONFIG_SETDIGIT_OFFSET))(this, NNOJHNNOIAG, MDBLPLMJMBJ, HNKPIJBBEMN);
		}

		::System::Void SetDigitWithLeadingZero(::FBHGBBPGIDE* NNOJHNNOIAG, ::FBHGBBPGIDE* MDBLPLMJMBJ, ::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::FBHGBBPGIDE*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MINIGAME_BANGBOOPARTYGAME_MONODIGITCONFIG_SETDIGITWITHLEADINGZERO_OFFSET))(this, NNOJHNNOIAG, MDBLPLMJMBJ, HNKPIJBBEMN);
		}
	};
}
