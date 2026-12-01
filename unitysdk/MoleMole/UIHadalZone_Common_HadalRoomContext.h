#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFEOAMNHOLJ.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/MoleMole/UIMonsterCardInfoPopWindowController_ShowType.h"

class AMIDKEIHEKB;
class CKNKKGPOPGM;
class FENDJCHEHLD;
namespace MoleMole::Project::Config { class BabelFloorInfoTemplateExt; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIHADALZONE_COMMON_HADALROOMCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A600380)

namespace MoleMole
{
	inline static constexpr unsigned int UIHadalZone_Common_HadalRoomContext_TypeDefinitionIndex = 80027;

	class UIHadalZone_Common_HadalRoomContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* cardIDList; // 0x28
		::FENDJCHEHLD* abyssDungeonCfg; // 0x30
		::AMIDKEIHEKB* questCfg; // 0x38
		::MoleMole::Project::Config::BabelFloorInfoTemplateExt* babelFloorCfg; // 0x40
		::CKNKKGPOPGM* activityBattleQuestCfg; // 0x48
		::System::Int32 GroupChallengeID; // 0x50
		::System::Int32 roomIndex; // 0x54
		::LFEOAMNHOLJ playType; // 0x58
		::System::Boolean hideMonsterLevel; // 0x5C
		::System::Boolean forceNoWeaknessAndResistance; // 0x5D
		::System::Byte _padding0[0x2];
		::MoleMole::UIMonsterCardInfoPopWindowController_ShowType showType; // 0x60
		::System::Int32 roomID; // 0x64
		::System::Int32 monsterLevel; // 0x68
		::System::Int32 questID; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHADALZONE_COMMON_HADALROOMCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
