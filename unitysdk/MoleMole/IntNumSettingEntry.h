#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/SystemSettingEntryBase.h"
#include "unitysdk/PCAFHINMGOM.h"

#define MOLEMOLE_INTNUMSETTINGENTRY_GETDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x17D294D0)
#define MOLEMOLE_INTNUMSETTINGENTRY_GET_SETTINGWIDGETTYPE_OFFSET UNITYSDK_OFFSET(0x17D294C0)
#define MOLEMOLE_INTNUMSETTINGENTRY_GET__ISHIDEDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x17D294B0)
#define MOLEMOLE_INTNUMSETTINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x17D29480)

namespace MoleMole
{
	inline static constexpr unsigned int IntNumSettingEntry_TypeDefinitionIndex = 81599;

	class IntNumSettingEntry : public ::MoleMole::SystemSettingEntryBase
	{
	public:
		::System::Int32 DefaultValue; // 0x30
		::System::Int32 MaxValue; // 0x34
		::System::Int32 MinValue; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTNUMSETTINGENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean get__isHideDefaultValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTNUMSETTINGENTRY_GET__ISHIDEDEFAULTVALUE_OFFSET))(this);
		}

		::PCAFHINMGOM get_SettingWidgetType()
		{
			return ((::PCAFHINMGOM(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTNUMSETTINGENTRY_GET_SETTINGWIDGETTYPE_OFFSET))(this);
		}

		::System::Int32 GetDefaultValue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_INTNUMSETTINGENTRY_GETDEFAULTVALUE_OFFSET))(this);
		}
	};
}
