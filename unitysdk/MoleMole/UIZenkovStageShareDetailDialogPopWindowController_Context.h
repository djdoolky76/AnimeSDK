#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class AKAFPAHECGK;
class OAIJNIFPFKJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIZENKOVSTAGESHAREDETAILDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x14FBAA50)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovStageShareDetailDialogPopWindowController_Context_TypeDefinitionIndex = 87744;

	class UIZenkovStageShareDetailDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::AKAFPAHECGK* WithdrawPoint; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* AvatarList; // 0x30
		::OAIJNIFPFKJ* Medal; // 0x38
		::System::Collections::Generic::List_1<::System::UInt32>* Top3ExpensiveItem; // 0x40
		::System::Int32 DungeonId; // 0x48
		::System::Int32 ScoreValue; // 0x4C
		::System::Int64 Timestamp; // 0x50
		::System::Int32 TimeCost; // 0x58
		::System::Int32 SeasonId; // 0x5C
		::System::Boolean IsSelf; // 0x60
		::System::Boolean IsMedalLocked; // 0x61

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSTAGESHAREDETAILDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
