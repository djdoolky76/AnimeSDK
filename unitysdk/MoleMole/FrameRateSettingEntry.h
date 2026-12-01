#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOMHJMBIHHL.h"
#include "unitysdk/MoleMole/GraphicEnumSettingEntryBase.h"
#include "unitysdk/MoleMole/GraphicSettingProfileType.h"

#define MOLEMOLE_FRAMERATESETTINGENTRY_GET_PROFILETYPE_OFFSET UNITYSDK_OFFSET(0x1B92F7E0)
#define MOLEMOLE_FRAMERATESETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x1B92F7D0)
#define MOLEMOLE_FRAMERATESETTINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1B92F7F0)

namespace MoleMole
{
	inline static constexpr unsigned int FrameRateSettingEntry_TypeDefinitionIndex = 56739;

	class FrameRateSettingEntry : public ::MoleMole::GraphicEnumSettingEntryBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FRAMERATESETTINGENTRY__CTOR_OFFSET))(this);
		}

		::KOMHJMBIHHL get_SettingContentType()
		{
			return ((::KOMHJMBIHHL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FRAMERATESETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET))(this);
		}

		::MoleMole::GraphicSettingProfileType get_ProfileType()
		{
			return ((::MoleMole::GraphicSettingProfileType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FRAMERATESETTINGENTRY_GET_PROFILETYPE_OFFSET))(this);
		}
	};
}
