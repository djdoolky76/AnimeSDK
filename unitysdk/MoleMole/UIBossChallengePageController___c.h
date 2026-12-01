#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFNLNLCGLBN;
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIBOSSCHALLENGEPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BE33BE0)
#define MOLEMOLE_UIBOSSCHALLENGEPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE33C20)
#define MOLEMOLE_UIBOSSCHALLENGEPAGECONTROLLER___C__ONMAINCITYBTNCLICK_B__79_0_OFFSET UNITYSDK_OFFSET(0x1BE33C40)
#define MOLEMOLE_UIBOSSCHALLENGEPAGECONTROLLER___C__REFRESHSHOPBTNSTATE_B__61_2_OFFSET UNITYSDK_OFFSET(0x1BE33C30)

namespace MoleMole
{
	inline static constexpr unsigned int UIBossChallengePageController___c_TypeDefinitionIndex = 73292;

	class UIBossChallengePageController___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__79_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIBossChallengePageController___c_TypeDefinitionIndex)->GetStaticField(0x374E0);
		}
		static ::System::Func_2<::OFNLNLCGLBN*, ::System::Boolean>** StaticGet___9__61_2()
		{
			return (::System::Func_2<::OFNLNLCGLBN*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIBossChallengePageController___c_TypeDefinitionIndex)->GetStaticField(0x374E8);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIBossChallengePageController___c_TypeDefinitionIndex)->GetStaticField(0x374F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBOSSCHALLENGEPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBOSSCHALLENGEPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _RefreshShopBtnState_b__61_2(::OFNLNLCGLBN* good)
		{
			return ((::System::Boolean(*)(::PVOID, ::OFNLNLCGLBN*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBOSSCHALLENGEPAGECONTROLLER___C__REFRESHSHOPBTNSTATE_B__61_2_OFFSET))(this, good);
		}

		::System::Void _OnMainCityBtnClick_b__79_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBOSSCHALLENGEPAGECONTROLLER___C__ONMAINCITYBTNCLICK_B__79_0_OFFSET))(this);
		}
	};
}
