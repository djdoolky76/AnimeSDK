#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class JCLOKDEPJPI;
class KCPLNJFEDDF;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIRABDEPOSITORYBANGBOOROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1729C510)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABDepositoryBangbooRowWidgetController_Context_TypeDefinitionIndex = 91661;

	class UIRABDepositoryBangbooRowWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Func_2<::System::Object*, ::JCLOKDEPJPI*>* GetNotificationNodeFunc; // 0x28
		::KCPLNJFEDDF* BuddyData; // 0x30
		::System::Action_1<::System::Object*>* OnClickAction; // 0x38
		::System::Int32 PoolIdIfFromPool; // 0x40
		::System::Int32 RightNum; // 0x44
		::System::Int32 LeftNum; // 0x48
		::System::Boolean ShowStar; // 0x4C
		::System::Boolean ShowFinished; // 0x4D
		::System::Boolean ShowInfo; // 0x4E

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDEPOSITORYBANGBOOROWWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
