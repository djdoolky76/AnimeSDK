#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PGDCEPOGNID;

#define MOLEMOLE_GETITEMLISTSHOW___C__DISPLAYCLASS21_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1318F4A0)
#define MOLEMOLE_GETITEMLISTSHOW___C__DISPLAYCLASS21_0__EXSETBYITEMTYPE_B__0_OFFSET UNITYSDK_OFFSET(0x1318F4B0)

namespace MoleMole
{
	inline static constexpr unsigned int GetItemListShow___c__DisplayClass21_0_TypeDefinitionIndex = 84565;

	class GetItemListShow___c__DisplayClass21_0 : public ::System::Object
	{
	public:
		::PGDCEPOGNID* firstData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTSHOW___C__DISPLAYCLASS21_0__CTOR_OFFSET))(this);
		}

		::System::Void _ExSetByItemType_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTSHOW___C__DISPLAYCLASS21_0__EXSETBYITEMTYPE_B__0_OFFSET))(this);
		}
	};
}
