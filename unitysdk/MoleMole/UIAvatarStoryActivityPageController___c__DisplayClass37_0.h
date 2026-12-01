#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EOKMBNIIBAP;
namespace MoleMole { class UIAvatarStoryActivityPageController; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIAVATARSTORYACTIVITYPAGECONTROLLER___C__DISPLAYCLASS37_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3853A0)
#define MOLEMOLE_UIAVATARSTORYACTIVITYPAGECONTROLLER___C__DISPLAYCLASS37_0__ONENTEROVA_B__0_OFFSET UNITYSDK_OFFSET(0x1C3853B0)
#define MOLEMOLE_UIAVATARSTORYACTIVITYPAGECONTROLLER___C__DISPLAYCLASS37_0__ONENTEROVA_B__1_OFFSET UNITYSDK_OFFSET(0x1C3855E0)
#define MOLEMOLE_UIAVATARSTORYACTIVITYPAGECONTROLLER___C__DISPLAYCLASS37_0__ONENTEROVA_B__3_OFFSET UNITYSDK_OFFSET(0x1C3856D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIAvatarStoryActivityPageController___c__DisplayClass37_0_TypeDefinitionIndex = 82330;

	class UIAvatarStoryActivityPageController___c__DisplayClass37_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* __9__3; // 0x10
		::MoleMole::UIAvatarStoryActivityPageController* __4__this; // 0x18
		::EOKMBNIIBAP* value; // 0x20
		::System::Action_1<::System::Boolean>* __9__1; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSTORYACTIVITYPAGECONTROLLER___C__DISPLAYCLASS37_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnEnterOVA_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSTORYACTIVITYPAGECONTROLLER___C__DISPLAYCLASS37_0__ONENTEROVA_B__0_OFFSET))(this);
		}

		::System::Void _OnEnterOVA_b__1(::System::Boolean _)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSTORYACTIVITYPAGECONTROLLER___C__DISPLAYCLASS37_0__ONENTEROVA_B__1_OFFSET))(this, _);
		}

		::System::Void _OnEnterOVA_b__3(::System::Boolean _)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSTORYACTIVITYPAGECONTROLLER___C__DISPLAYCLASS37_0__ONENTEROVA_B__3_OFFSET))(this, _);
		}
	};
}
