#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJGFJGNIAO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class DAINBBCOOIN;
class NCDBOLPGMJP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GAHFEIFNJIF_1;

#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_CHANGEVIEWTYPE_OFFSET UNITYSDK_OFFSET(0x214032D0)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_GETCONTROLNODE_OFFSET UNITYSDK_OFFSET(0x21403040)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x21402AA0)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_ISMONSTERALLKILLED_OFFSET UNITYSDK_OFFSET(0x21402D60)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_LOADROLE_OFFSET UNITYSDK_OFFSET(0x214037E0)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_REFRESHSHOWSTATE_OFFSET UNITYSDK_OFFSET(0x21403540)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_RESETMONSTERID_OFFSET UNITYSDK_OFFSET(0x21402C30)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_SETELITEBATTLESTATE_OFFSET UNITYSDK_OFFSET(0x21403780)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_SETFINISH_OFFSET UNITYSDK_OFFSET(0x21402DC0)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_SETMONSTERID_OFFSET UNITYSDK_OFFSET(0x21402B50)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_SETMONSTERKILLED_OFFSET UNITYSDK_OFFSET(0x21402E20)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x21402AB0)
#define MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x21402F20)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallGameFillWidgetController_FillViewData_TypeDefinitionIndex = 98940;

	class UIBallGameFillWidgetController_FillViewData : public ::System::Object
	{
	public:
		::GAHFEIFNJIF_1<::System::Object*>* EliteView; // 0x10
		::GAHFEIFNJIF_1<::System::Object*>* BossView; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* MonsterID; // 0x20
		::GAHFEIFNJIF_1<::System::Object*>* RoleView; // 0x28
		::System::Collections::Generic::List_1<::System::Int32>* CheckKilledMonsterID; // 0x30
		::System::Collections::Generic::Dictionary_2<::NDJGFJGNIAO, ::DAINBBCOOIN*>* NodeMap; // 0x38
		::DAINBBCOOIN* ControlNode; // 0x40
		::NCDBOLPGMJP* View; // 0x48
		::NDJGFJGNIAO Type; // 0x50
		::UnityEngine::Vector2 _pos; // 0x54
		::System::Int32 WaveIndex; // 0x5C
		::System::Boolean isFinish; // 0x60
		::System::Boolean isEliteBattle; // 0x61

		::System::Void _ctor(::GAHFEIFNJIF_1<::System::Object*>* boss, ::GAHFEIFNJIF_1<::System::Object*>* elite, ::GAHFEIFNJIF_1<::System::Object*>* role)
		{
			return ((::System::Void(*)(::PVOID, ::GAHFEIFNJIF_1<::System::Object*>*, ::GAHFEIFNJIF_1<::System::Object*>*, ::GAHFEIFNJIF_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA__CTOR_OFFSET))(this, boss, elite, role);
		}

		::UnityEngine::Vector2 get_Position()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_GET_POSITION_OFFSET))(this);
		}

		::System::Void set_Position(::UnityEngine::Vector2 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_SET_POSITION_OFFSET))(this, value);
		}

		::System::Void SetMonsterID(::System::Collections::Generic::List_1<::System::Int32>* ids)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_SETMONSTERID_OFFSET))(this, ids);
		}

		::System::Void ResetMonsterID()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_RESETMONSTERID_OFFSET))(this);
		}

		::System::Boolean IsMonsterAllKilled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_ISMONSTERALLKILLED_OFFSET))(this);
		}

		::System::Void SetMonsterKilled(::System::Int32 monsterID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_SETMONSTERKILLED_OFFSET))(this, monsterID);
		}

		::DAINBBCOOIN* GetControlNode(::NDJGFJGNIAO type)
		{
			return ((::DAINBBCOOIN*(*)(::PVOID, ::NDJGFJGNIAO))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_GETCONTROLNODE_OFFSET))(this, type);
		}

		::System::Void ChangeViewType(::NDJGFJGNIAO type)
		{
			return ((::System::Void(*)(::PVOID, ::NDJGFJGNIAO))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_CHANGEVIEWTYPE_OFFSET))(this, type);
		}

		::System::Void RefreshShowState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_REFRESHSHOWSTATE_OFFSET))(this);
		}

		::System::Void SetFinish(::System::Boolean finish)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_SETFINISH_OFFSET))(this, finish);
		}

		::System::Void SetEliteBattleState(::System::Boolean showBattle)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_SETELITEBATTLESTATE_OFFSET))(this, showBattle);
		}

		::System::Void LoadRole(::System::String* path)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEFILLWIDGETCONTROLLER_FILLVIEWDATA_LOADROLE_OFFSET))(this, path);
		}
	};
}
