#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DiceInfo.h"
#include "unitysdk/MoleMole/TriDiceLuckPerformType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole::Config { class ConfigUITriDiceOracle; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_DICEROTADJUSTER_MCJANMGGKCK_OFFSET UNITYSDK_OFFSET(0x1BCD0D00)
#define MOLEMOLE_DICEROTADJUSTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1BCD0740)
#define MOLEMOLE_DICEROTADJUSTER_PMJLMOCMJKH_OFFSET UNITYSDK_OFFSET(0x1BCD0A20)
#define MOLEMOLE_DICEROTADJUSTER_SETCTRLDICERESULT_OFFSET UNITYSDK_OFFSET(0x1BCD0970)
#define MOLEMOLE_DICEROTADJUSTER__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCD12B0)

namespace MoleMole
{
	inline static constexpr unsigned int DiceRotAdjuster_TypeDefinitionIndex = 52517;

	class DiceRotAdjuster : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::DiceInfo>* Dices; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::DiceInfo>* EHHBLFLBKPH; // 0x20
		::MoleMole::Config::ConfigUITriDiceOracle* NJICKEKFDJB; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DICEROTADJUSTER__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DICEROTADJUSTER_ONENABLE_OFFSET))(this);
		}

		::System::Void SetCtrlDiceResult(::MoleMole::TriDiceLuckPerformType DALDODOFHOI, ::System::Collections::Generic::List_1<::System::Int32>* FEJGHKDKIIL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::TriDiceLuckPerformType, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_DICEROTADJUSTER_SETCTRLDICERESULT_OFFSET))(this, DALDODOFHOI, FEJGHKDKIIL);
		}

		::System::Void PMJLMOCMJKH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DICEROTADJUSTER_PMJLMOCMJKH_OFFSET))(this);
		}

		::System::Void MCJANMGGKCK(::System::String* ILMBBAJJKMH, ::System::Collections::Generic::List_1<::System::Int32>* FEJGHKDKIIL)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_DICEROTADJUSTER_MCJANMGGKCK_OFFSET))(this, ILMBBAJJKMH, FEJGHKDKIIL);
		}
	};
}
