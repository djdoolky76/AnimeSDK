#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLEKHBNDJEI_MIGJJEEAKLI.h"
#include "unitysdk/MoleMole/TriDiceLuckPerformType.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UITRIDICEORACLEINFODIALOGOPENCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A22BBB0)

namespace MoleMole
{
	inline static constexpr unsigned int UITriDiceOracleInfoDialogOpenContext_TypeDefinitionIndex = 45528;

	class UITriDiceOracleInfoDialogOpenContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* TodaySignResDetail; // 0x28
		::System::String* TodaySignResShortContent; // 0x30
		::System::String* TodaySignResTitle; // 0x38
		::System::Collections::Generic::List_1<::System::Int32>* DetailSignIdListInOrder; // 0x40
		::BLEKHBNDJEI_MIGJJEEAKLI TodayLuckType; // 0x48
		::MoleMole::TriDiceLuckPerformType TodayLuckPerformType; // 0x4C
		::System::Int32 SignId; // 0x50
		::System::Boolean IsInHidingQuest; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITRIDICEORACLEINFODIALOGOPENCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
