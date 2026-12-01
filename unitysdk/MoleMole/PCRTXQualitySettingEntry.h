#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOMHJMBIHHL.h"
#include "unitysdk/MoleMole/PCAdvancedGraphicsEnumSettingEntry.h"

class EHLOFPIDOGL;

#define MOLEMOLE_PCRTXQUALITYSETTINGENTRY_GETSETTINGCONTROLUNIT_OFFSET UNITYSDK_OFFSET(0x14811660)
#define MOLEMOLE_PCRTXQUALITYSETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x14811650)
#define MOLEMOLE_PCRTXQUALITYSETTINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x148116E0)
#define MOLEMOLE_PCRTXQUALITYSETTINGENTRY___BASE_GETSETTINGCONTROLUNIT_OFFSET UNITYSDK_OFFSET(0x148116F0)

namespace MoleMole
{
	inline static constexpr unsigned int PCRTXQualitySettingEntry_TypeDefinitionIndex = 88173;

	class PCRTXQualitySettingEntry : public ::MoleMole::PCAdvancedGraphicsEnumSettingEntry
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PCRTXQUALITYSETTINGENTRY__CTOR_OFFSET))(this);
		}

		::KOMHJMBIHHL get_SettingContentType()
		{
			return ((::KOMHJMBIHHL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PCRTXQUALITYSETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET))(this);
		}

		::EHLOFPIDOGL* GetSettingControlUnit()
		{
			return ((::EHLOFPIDOGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PCRTXQUALITYSETTINGENTRY_GETSETTINGCONTROLUNIT_OFFSET))(this);
		}

		::EHLOFPIDOGL* __base_GetSettingControlUnit()
		{
			return ((::EHLOFPIDOGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PCRTXQUALITYSETTINGENTRY___BASE_GETSETTINGCONTROLUNIT_OFFSET))(this);
		}
	};
}
