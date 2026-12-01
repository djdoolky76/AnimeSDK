#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPNEJOALKGD.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class EDLFOGPCNKM;
class JFPLNBDEDBL;
class OMAEGAOCBAK;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_QUICKEDITORBATTLETEAMOPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1C471600)

namespace MoleMole
{
	inline static constexpr unsigned int QuickEditorBattleTeamOption_TypeDefinitionIndex = 59064;

	class QuickEditorBattleTeamOption : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* headerDescTextKey; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* avatarAbilityMap; // 0x30
		::System::Action_1<::EDLFOGPCNKM*>* onConfirmCallback; // 0x38
		::System::Collections::Generic::List_1<::System::Int32>* historyTeam; // 0x40
		::System::Collections::Generic::List_1<::OMAEGAOCBAK*>* avatarItemList; // 0x48
		::System::Collections::Generic::List_1<::JFPLNBDEDBL*>* buddyDataList; // 0x50
		::System::UInt32 monsterID; // 0x58
		::BPNEJOALKGD displayMode; // 0x5C
		::System::Boolean useAlternativeBackground; // 0x60
		::System::Boolean isOpenBuddy; // 0x61

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_QUICKEDITORBATTLETEAMOPTION__CTOR_OFFSET))(this);
		}
	};
}
