#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AMGLNLCEKPC;
class JGDGFCPAOOC;

#define MOLEMOLE_UIHANDBOOKBRANCHINGSTORIESWIDGETCONTROLLER___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19E52830)
#define MOLEMOLE_UIHANDBOOKBRANCHINGSTORIESWIDGETCONTROLLER___C__DISPLAYCLASS4_0__REFRESHVIEW_B__0_OFFSET UNITYSDK_OFFSET(0x19E52840)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookBranchingStoriesWidgetController___c__DisplayClass4_0_TypeDefinitionIndex = 51849;

	class UIHandBookBranchingStoriesWidgetController___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::JGDGFCPAOOC* lockModel; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKBRANCHINGSTORIESWIDGETCONTROLLER___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _RefreshView_b__0(::AMGLNLCEKPC* item)
		{
			return ((::System::Boolean(*)(::PVOID, ::AMGLNLCEKPC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKBRANCHINGSTORIESWIDGETCONTROLLER___C__DISPLAYCLASS4_0__REFRESHVIEW_B__0_OFFSET))(this, item);
		}
	};
}
