#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MDADFKFJDEF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class BBDEDBDPFOA_AKHKIMKMGBD;
class DAINBBCOOIN;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
template <typename T> class GAHFEIFNJIF_1;

#define MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_CHANGEVIEWTYPE_OFFSET UNITYSDK_OFFSET(0x1CCC1060)
#define MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_GETCONTROLNODE_OFFSET UNITYSDK_OFFSET(0x1CCC0DF0)
#define MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1CCC0870)
#define MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_ISMONSTERALLKILLED_OFFSET UNITYSDK_OFFSET(0x1CCC0B30)
#define MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_REFRESHSTATE_OFFSET UNITYSDK_OFFSET(0x1CCC1260)
#define MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_RESETMONSTERID_OFFSET UNITYSDK_OFFSET(0x1CCC0A00)
#define MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_SETFINISH_OFFSET UNITYSDK_OFFSET(0x1CCC0B90)
#define MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_SETMONSTERID_OFFSET UNITYSDK_OFFSET(0x1CCC0920)
#define MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_SETMONSTERKILLED_OFFSET UNITYSDK_OFFSET(0x1CCC0BE0)
#define MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_SETSHOWBATTLE_OFFSET UNITYSDK_OFFSET(0x1CCC1380)
#define MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x1CCC0880)
#define MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CCC0CD0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallGameProgressRowWidgetController_FillViewData_TypeDefinitionIndex = 45490;

	class UIBallGameProgressRowWidgetController_FillViewData : public ::System::Object
	{
	public:
		::GAHFEIFNJIF_1<::System::Object*>* BossView; // 0x10
		::BBDEDBDPFOA_AKHKIMKMGBD* View; // 0x18
		::System::Collections::Generic::Dictionary_2<::MDADFKFJDEF, ::DAINBBCOOIN*>* NodeMap; // 0x20
		::System::Collections::Generic::List_1<::System::Int32>* CheckKilledMonsterID; // 0x28
		::GAHFEIFNJIF_1<::System::Object*>* EliteView; // 0x30
		::System::Collections::Generic::List_1<::System::Int32>* MonsterID; // 0x38
		::DAINBBCOOIN* ControlNode; // 0x40
		::UnityEngine::Transform* root; // 0x48
		::System::Boolean isFinish; // 0x50
		::System::Boolean isShowBattle; // 0x51
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector2 _pos; // 0x54
		::MDADFKFJDEF Type; // 0x5C
		::System::Int32 WaveIndex; // 0x60

		::System::Void _ctor(::GAHFEIFNJIF_1<::System::Object*>* boss, ::GAHFEIFNJIF_1<::System::Object*>* elite, ::UnityEngine::Transform* root)
		{
			return ((::System::Void(*)(::PVOID, ::GAHFEIFNJIF_1<::System::Object*>*, ::GAHFEIFNJIF_1<::System::Object*>*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA__CTOR_OFFSET))(this, boss, elite, root);
		}

		::UnityEngine::Vector2 get_Position()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_GET_POSITION_OFFSET))(this);
		}

		::System::Void set_Position(::UnityEngine::Vector2 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_SET_POSITION_OFFSET))(this, value);
		}

		::System::Void SetMonsterID(::System::Collections::Generic::List_1<::System::Int32>* ids)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_SETMONSTERID_OFFSET))(this, ids);
		}

		::System::Void ResetMonsterID()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_RESETMONSTERID_OFFSET))(this);
		}

		::System::Boolean IsMonsterAllKilled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_ISMONSTERALLKILLED_OFFSET))(this);
		}

		::System::Void SetMonsterKilled(::System::Int32 monsterID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_SETMONSTERKILLED_OFFSET))(this, monsterID);
		}

		::DAINBBCOOIN* GetControlNode(::MDADFKFJDEF type)
		{
			return ((::DAINBBCOOIN*(*)(::PVOID, ::MDADFKFJDEF))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_GETCONTROLNODE_OFFSET))(this, type);
		}

		::System::Void ChangeViewType(::MDADFKFJDEF type)
		{
			return ((::System::Void(*)(::PVOID, ::MDADFKFJDEF))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_CHANGEVIEWTYPE_OFFSET))(this, type);
		}

		::System::Void SetFinish(::System::Boolean finish)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_SETFINISH_OFFSET))(this, finish);
		}

		::System::Void SetShowBattle(::System::Boolean showbattle)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_SETSHOWBATTLE_OFFSET))(this, showbattle);
		}

		::System::Void RefreshState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEPROGRESSROWWIDGETCONTROLLER_FILLVIEWDATA_REFRESHSTATE_OFFSET))(this);
		}
	};
}
