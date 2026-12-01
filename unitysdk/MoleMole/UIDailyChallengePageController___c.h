#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_UIDAILYCHALLENGEPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B24EFD0)
#define MOLEMOLE_UIDAILYCHALLENGEPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B24F010)
#define MOLEMOLE_UIDAILYCHALLENGEPAGECONTROLLER___C__GOTOTRAININGCOURSEPAGE_B__56_0_OFFSET UNITYSDK_OFFSET(0x1B24F020)
#define MOLEMOLE_UIDAILYCHALLENGEPAGECONTROLLER___C__REFRESHVIP_B__74_0_OFFSET UNITYSDK_OFFSET(0x1B24F1F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIDailyChallengePageController___c_TypeDefinitionIndex = 79705;

	class UIDailyChallengePageController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIDailyChallengePageController___c_TypeDefinitionIndex)->GetStaticField(0x3F240);
		}
		static ::System::Action** StaticGet___9__56_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIDailyChallengePageController___c_TypeDefinitionIndex)->GetStaticField(0x3F248);
		}
		static ::System::Action** StaticGet___9__74_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIDailyChallengePageController___c_TypeDefinitionIndex)->GetStaticField(0x3F250);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIDAILYCHALLENGEPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDAILYCHALLENGEPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _GotoTrainingCoursePage_b__56_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDAILYCHALLENGEPAGECONTROLLER___C__GOTOTRAININGCOURSEPAGE_B__56_0_OFFSET))(this);
		}

		::System::Void _RefreshVIP_b__74_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDAILYCHALLENGEPAGECONTROLLER___C__REFRESHVIP_B__74_0_OFFSET))(this);
		}
	};
}
