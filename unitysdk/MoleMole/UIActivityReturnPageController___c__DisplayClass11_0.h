#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LOGKGHOKKFF;
namespace MoleMole { class UIActivityReturnPageController; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIACTIVITYRETURNPAGECONTROLLER___C__DISPLAYCLASS11_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B47FD20)
#define MOLEMOLE_UIACTIVITYRETURNPAGECONTROLLER___C__DISPLAYCLASS11_0__PLAYINTROVIDEO_B__0_OFFSET UNITYSDK_OFFSET(0x1B47FD30)
#define MOLEMOLE_UIACTIVITYRETURNPAGECONTROLLER___C__DISPLAYCLASS11_0__PLAYINTROVIDEO_B__1_OFFSET UNITYSDK_OFFSET(0x1B47FD80)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityReturnPageController___c__DisplayClass11_0_TypeDefinitionIndex = 55373;

	class UIActivityReturnPageController___c__DisplayClass11_0 : public ::System::Object
	{
	public:
		::System::Action_1<::LOGKGHOKKFF*>* OnVideoFinished; // 0x10
		::MoleMole::UIActivityReturnPageController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYRETURNPAGECONTROLLER___C__DISPLAYCLASS11_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayIntroVideo_b__0(::LOGKGHOKKFF* vp)
		{
			return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYRETURNPAGECONTROLLER___C__DISPLAYCLASS11_0__PLAYINTROVIDEO_B__0_OFFSET))(this, vp);
		}

		::System::Void _PlayIntroVideo_b__1(::LOGKGHOKKFF* vp)
		{
			return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYRETURNPAGECONTROLLER___C__DISPLAYCLASS11_0__PLAYINTROVIDEO_B__1_OFFSET))(this, vp);
		}
	};
}
