#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14FBAB00)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14FBAB40)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__RUNSETTLETIPSSEQUENCE_B__93_0_OFFSET UNITYSDK_OFFSET(0x14FBAB50)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWarehousePageController___c_TypeDefinitionIndex = 57595;

	class UIZenkovWarehousePageController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovWarehousePageController___c_TypeDefinitionIndex)->GetStaticField(0x451B0);
		}
		static ::System::Action_1<::System::Action*>** StaticGet___9__93_0()
		{
			return (::System::Action_1<::System::Action*>**)Il2CppClass::FromTypeDefinitionIndex(UIZenkovWarehousePageController___c_TypeDefinitionIndex)->GetStaticField(0x451B8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _RunSettleTipsSequence_b__93_0(::System::Action* onFinished)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__RUNSETTLETIPSSEQUENCE_B__93_0_OFFSET))(this, onFinished);
		}
	};
}
