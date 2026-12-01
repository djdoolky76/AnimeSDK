#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOMHJMBIHHL.h"
#include "unitysdk/MoleMole/GraphicEnumSettingEntryBase.h"
#include "unitysdk/MoleMole/GraphicSettingProfileType.h"

#define MOLEMOLE_ANISOTROPICSAMPLINGSETTINGENTRY_GET_PROFILETYPE_OFFSET UNITYSDK_OFFSET(0x13625060)
#define MOLEMOLE_ANISOTROPICSAMPLINGSETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x13625050)
#define MOLEMOLE_ANISOTROPICSAMPLINGSETTINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x13625070)

namespace MoleMole
{
	inline static constexpr unsigned int AnisotropicSamplingSettingEntry_TypeDefinitionIndex = 92041;

	class AnisotropicSamplingSettingEntry : public ::MoleMole::GraphicEnumSettingEntryBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANISOTROPICSAMPLINGSETTINGENTRY__CTOR_OFFSET))(this);
		}

		::KOMHJMBIHHL get_SettingContentType()
		{
			return ((::KOMHJMBIHHL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANISOTROPICSAMPLINGSETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET))(this);
		}

		::MoleMole::GraphicSettingProfileType get_ProfileType()
		{
			return ((::MoleMole::GraphicSettingProfileType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ANISOTROPICSAMPLINGSETTINGENTRY_GET_PROFILETYPE_OFFSET))(this);
		}
	};
}
