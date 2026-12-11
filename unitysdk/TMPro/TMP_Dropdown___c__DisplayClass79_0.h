#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace TMPro { class TMP_Dropdown; }
namespace TMPro { class TMP_Dropdown_DropdownItem; }

#define TMPRO_TMP_DROPDOWN___C__DISPLAYCLASS79_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14F88FF0)
#define TMPRO_TMP_DROPDOWN___C__DISPLAYCLASS79_0__SHOW_B__0_OFFSET UNITYSDK_OFFSET(0x14F8A200)

namespace TMPro
{
	inline static constexpr unsigned int TMP_Dropdown___c__DisplayClass79_0_TypeDefinitionIndex = 55699;

	class TMP_Dropdown___c__DisplayClass79_0 : public ::System::Object
	{
	public:
		::TMPro::TMP_Dropdown* __4__this; // 0x10
		::TMPro::TMP_Dropdown_DropdownItem* item; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_DROPDOWN___C__DISPLAYCLASS79_0__CTOR_OFFSET))(this);
		}

		::System::Void _Show_b__0(::System::Boolean EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + TMPRO_TMP_DROPDOWN___C__DISPLAYCLASS79_0__SHOW_B__0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
