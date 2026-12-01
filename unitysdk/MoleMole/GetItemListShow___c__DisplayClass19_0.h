#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_GETITEMLISTSHOW___C__DISPLAYCLASS19_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18CCD400)
#define MOLEMOLE_GETITEMLISTSHOW___C__DISPLAYCLASS19_0__SETGOBTN_B__0_OFFSET UNITYSDK_OFFSET(0x18CCD410)

namespace MoleMole
{
	inline static constexpr unsigned int GetItemListShow___c__DisplayClass19_0_TypeDefinitionIndex = 84564;

	class GetItemListShow___c__DisplayClass19_0 : public ::System::Object
	{
	public:
		::System::Int32 accessId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTSHOW___C__DISPLAYCLASS19_0__CTOR_OFFSET))(this);
		}

		::System::Void _SetGoBtn_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GETITEMLISTSHOW___C__DISPLAYCLASS19_0__SETGOBTN_B__0_OFFSET))(this);
		}
	};
}
