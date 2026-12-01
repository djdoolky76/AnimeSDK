#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFDHDLLMEMC;
namespace MoleMole { class UIChatPlusTimeLinePageController; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UICHATPLUSTIMELINEPAGECONTROLLER___C__DISPLAYCLASS37_0__CTOR_OFFSET UNITYSDK_OFFSET(0x193DED00)
#define MOLEMOLE_UICHATPLUSTIMELINEPAGECONTROLLER___C__DISPLAYCLASS37_0__ONNORMALGRAPHEXIT_B__1_OFFSET UNITYSDK_OFFSET(0x193DED10)
#define MOLEMOLE_UICHATPLUSTIMELINEPAGECONTROLLER___C__DISPLAYCLASS37_0__ONNORMALGRAPHEXIT_B__2_OFFSET UNITYSDK_OFFSET(0x193DEDA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIChatPlusTimeLinePageController___c__DisplayClass37_0_TypeDefinitionIndex = 68511;

	class UIChatPlusTimeLinePageController___c__DisplayClass37_0 : public ::System::Object
	{
	public:
		::System::Action_1<::DFDHDLLMEMC*>* onFinishCallBack; // 0x10
		::MoleMole::UIChatPlusTimeLinePageController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATPLUSTIMELINEPAGECONTROLLER___C__DISPLAYCLASS37_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnNormalGraphExit_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATPLUSTIMELINEPAGECONTROLLER___C__DISPLAYCLASS37_0__ONNORMALGRAPHEXIT_B__1_OFFSET))(this);
		}

		::System::Void _OnNormalGraphExit_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATPLUSTIMELINEPAGECONTROLLER___C__DISPLAYCLASS37_0__ONNORMALGRAPHEXIT_B__2_OFFSET))(this);
		}
	};
}
