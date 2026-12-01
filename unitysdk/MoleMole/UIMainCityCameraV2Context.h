#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECBEIALFPHH.h"
#include "unitysdk/JHHICBNEPJC.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/System/Nullable_1.h"

class BEDHEJIKLKK;
class EIECCEIPLNF;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIMAINCITYCAMERAV2CONTEXT_ADDMODES_OFFSET UNITYSDK_OFFSET(0x1B4A8710)
#define MOLEMOLE_UIMAINCITYCAMERAV2CONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1B4A87D0)
#define MOLEMOLE_UIMAINCITYCAMERAV2CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B4A8660)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCityCameraV2Context_TypeDefinitionIndex = 59338;

	class UIMainCityCameraV2Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EIECCEIPLNF* SessionSettings; // 0x28
		::System::Collections::Generic::List_1<::BEDHEJIKLKK*>* PhotoCameraModes; // 0x30
		::System::Action* OnClose; // 0x38
		::System::Nullable_1<::JHHICBNEPJC> InitCameraModeType; // 0x40
		::System::Boolean IsCursorHide; // 0x48
		::System::Boolean IsClosePlayFadeoutAnim; // 0x49
		::System::Boolean IsHideBattleUI; // 0x4A
		::System::Byte _padding0[0x1];
		::ECBEIALFPHH PhotoSettingParam; // 0x4C

		::System::Void _ctor(::Il2CppArray<::BEDHEJIKLKK*>* cameraModes)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::BEDHEJIKLKK*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCAMERAV2CONTEXT__CTOR_OFFSET))(this, cameraModes);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCAMERAV2CONTEXT__CTOR_1_OFFSET))(this);
		}

		::System::Void AddModes(::Il2CppArray<::BEDHEJIKLKK*>* cameraModes)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::BEDHEJIKLKK*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYCAMERAV2CONTEXT_ADDMODES_OFFSET))(this, cameraModes);
		}
	};
}
