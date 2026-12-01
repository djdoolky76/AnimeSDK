#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOMHJMBIHHL.h"
#include "unitysdk/MoleMole/IntNumSettingEntry.h"

class EHLOFPIDOGL;

#define MOLEMOLE_MUSICVOLUMESETTINGENTRY_GETSETTINGCONTROLUNIT_OFFSET UNITYSDK_OFFSET(0x164BB110)
#define MOLEMOLE_MUSICVOLUMESETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x164BB100)
#define MOLEMOLE_MUSICVOLUMESETTINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x164BB230)
#define MOLEMOLE_MUSICVOLUMESETTINGENTRY___BASE_GETSETTINGCONTROLUNIT_OFFSET UNITYSDK_OFFSET(0x164BB250)

namespace MoleMole
{
	inline static constexpr unsigned int MusicVolumeSettingEntry_TypeDefinitionIndex = 48010;

	class MusicVolumeSettingEntry : public ::MoleMole::IntNumSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MUSICVOLUMESETTINGENTRY__CTOR_OFFSET))(this);
		}

		::KOMHJMBIHHL get_SettingContentType()
		{
			return ((::KOMHJMBIHHL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MUSICVOLUMESETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET))(this);
		}

		::EHLOFPIDOGL* GetSettingControlUnit()
		{
			return ((::EHLOFPIDOGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MUSICVOLUMESETTINGENTRY_GETSETTINGCONTROLUNIT_OFFSET))(this);
		}

		::EHLOFPIDOGL* __base_GetSettingControlUnit()
		{
			return ((::EHLOFPIDOGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MUSICVOLUMESETTINGENTRY___BASE_GETSETTINGCONTROLUNIT_OFFSET))(this);
		}
	};
}
