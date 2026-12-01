#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FINCIALNDLB;
class GJNNOEHAONI;

#define MOLEMOLE_UIDAILYQUESTHANDBOOKWIDGETCONTROLLER___C__DISPLAYCLASS11_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1BDB8DA0)
#define MOLEMOLE_UIDAILYQUESTHANDBOOKWIDGETCONTROLLER___C__DISPLAYCLASS11_0__REFRESHVIEW_B__0_OFFSET UNITYSDK_OFFSET(0x1BDB8DB0)
#define MOLEMOLE_UIDAILYQUESTHANDBOOKWIDGETCONTROLLER___C__DISPLAYCLASS11_0__REFRESHVIEW_B__1_OFFSET UNITYSDK_OFFSET(0x1BDB8E60)

namespace MoleMole
{
	inline static constexpr unsigned int UIDailyQuestHandBookWidgetController___c__DisplayClass11_0_TypeDefinitionIndex = 59875;

	class UIDailyQuestHandBookWidgetController___c__DisplayClass11_0 : public ::System::Object
	{
	public:
		::GJNNOEHAONI* poolConfig; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDAILYQUESTHANDBOOKWIDGETCONTROLLER___C__DISPLAYCLASS11_0__CTOR_OFFSET))(this);
		}

		::System::Int32 _RefreshView_b__0(::FINCIALNDLB* l, ::FINCIALNDLB* r)
		{
			return ((::System::Int32(*)(::PVOID, ::FINCIALNDLB*, ::FINCIALNDLB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDAILYQUESTHANDBOOKWIDGETCONTROLLER___C__DISPLAYCLASS11_0__REFRESHVIEW_B__0_OFFSET))(this, l, r);
		}

		::System::Int32 _RefreshView_b__1(::FINCIALNDLB* l, ::FINCIALNDLB* r)
		{
			return ((::System::Int32(*)(::PVOID, ::FINCIALNDLB*, ::FINCIALNDLB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDAILYQUESTHANDBOOKWIDGETCONTROLLER___C__DISPLAYCLASS11_0__REFRESHVIEW_B__1_OFFSET))(this, l, r);
		}
	};
}
