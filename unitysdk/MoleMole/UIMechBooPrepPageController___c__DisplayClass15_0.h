#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JKKPCJJIEAM;
class MMHBCFKAKAN;
namespace MoleMole { class UIMechBooPrepPageController; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIMECHBOOPREPPAGECONTROLLER___C__DISPLAYCLASS15_0__CLICKSCRIPTACTION_B__3_OFFSET UNITYSDK_OFFSET(0x1C32C280)
#define MOLEMOLE_UIMECHBOOPREPPAGECONTROLLER___C__DISPLAYCLASS15_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C32C270)

namespace MoleMole
{
	inline static constexpr unsigned int UIMechBooPrepPageController___c__DisplayClass15_0_TypeDefinitionIndex = 49135;

	class UIMechBooPrepPageController___c__DisplayClass15_0 : public ::System::Object
	{
	public:
		::System::Func_2<::MMHBCFKAKAN*, ::System::Boolean>* __9__3; // 0x10
		::JKKPCJJIEAM* levelInfo; // 0x18
		::MoleMole::UIMechBooPrepPageController* __4__this; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMECHBOOPREPPAGECONTROLLER___C__DISPLAYCLASS15_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _ClickScriptAction_b__3(::MMHBCFKAKAN* config)
		{
			return ((::System::Boolean(*)(::PVOID, ::MMHBCFKAKAN*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMECHBOOPREPPAGECONTROLLER___C__DISPLAYCLASS15_0__CLICKSCRIPTACTION_B__3_OFFSET))(this, config);
		}
	};
}
