#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CKNKKGPOPGM;
class OMAEGAOCBAK;
namespace MoleMole { class UIHSRTacticsACTPageController; }

#define MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__DISPLAYCLASS73_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1CDB5DB0)
#define MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__DISPLAYCLASS73_0__REMOVEFORBIDAVATARS_B__0_OFFSET UNITYSDK_OFFSET(0x1CDB5DC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsACTPageController___c__DisplayClass73_0_TypeDefinitionIndex = 51440;

	class UIHSRTacticsACTPageController___c__DisplayClass73_0 : public ::System::Object
	{
	public:
		::CKNKKGPOPGM* battleQuest; // 0x10
		::MoleMole::UIHSRTacticsACTPageController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__DISPLAYCLASS73_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _RemoveForbidAvatars_b__0(::OMAEGAOCBAK* avatar)
		{
			return ((::System::Boolean(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__DISPLAYCLASS73_0__REMOVEFORBIDAVATARS_B__0_OFFSET))(this, avatar);
		}
	};
}
