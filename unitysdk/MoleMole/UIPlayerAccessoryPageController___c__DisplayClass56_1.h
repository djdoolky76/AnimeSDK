#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PGDCEPOGNID;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS56_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5DB2F0)
#define MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS56_1__SETUPSELLINGPANEL_B__1_OFFSET UNITYSDK_OFFSET(0x1A5DB300)

namespace MoleMole
{
	inline static constexpr unsigned int UIPlayerAccessoryPageController___c__DisplayClass56_1_TypeDefinitionIndex = 90396;

	template <typename T>
	class UIPlayerAccessoryPageController___c__DisplayClass56_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::PGDCEPOGNID*>* jumpAccessData; // 0x10
		::System::Object* CS___8__locals1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS56_1__CTOR_OFFSET))(this);
		}

		::System::Void _SetupSellingPanel_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS56_1__SETUPSELLINGPANEL_B__1_OFFSET))(this);
		}
	};
}
