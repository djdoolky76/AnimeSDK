#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAEBJMNIDJB.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ValueAdjustOverrides; }
namespace MoleMole { class ValueAdjustProfile; }

#define MOLEMOLE_VALUEADJUSTSETTINGS_GET_OVERRIDEINPUTS_OFFSET UNITYSDK_OFFSET(0x1379EA90)
#define MOLEMOLE_VALUEADJUSTSETTINGS_GET_OVERRIDES_OFFSET UNITYSDK_OFFSET(0x1379EC30)
#define MOLEMOLE_VALUEADJUSTSETTINGS_OBAMPDBLLAH_OFFSET UNITYSDK_OFFSET(0x1379ED10)
#define MOLEMOLE_VALUEADJUSTSETTINGS_SET_OVERRIDEINPUTS_OFFSET UNITYSDK_OFFSET(0x1379EAA0)
#define MOLEMOLE_VALUEADJUSTSETTINGS_SET_OVERRIDES_OFFSET UNITYSDK_OFFSET(0x1379EBB0)
#define MOLEMOLE_VALUEADJUSTSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x1379ECC0)

namespace MoleMole
{
	inline static constexpr unsigned int ValueAdjustSettings_TypeDefinitionIndex = 87795;

	class ValueAdjustSettings : public ::System::Object
	{
	public:
		::MoleMole::ValueAdjustProfile* Default; // 0x10
		::MoleMole::ValueAdjustOverrides* _overrides; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Boolean get_OverrideInputs()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTSETTINGS_GET_OVERRIDEINPUTS_OFFSET))(this);
		}

		::System::Void set_OverrideInputs(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTSETTINGS_SET_OVERRIDEINPUTS_OFFSET))(this, HNKPIJBBEMN);
		}

		::MoleMole::ValueAdjustOverrides* get_Overrides()
		{
			return ((::MoleMole::ValueAdjustOverrides*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTSETTINGS_GET_OVERRIDES_OFFSET))(this);
		}

		::System::Void set_Overrides(::MoleMole::ValueAdjustOverrides* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ValueAdjustOverrides*))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTSETTINGS_SET_OVERRIDES_OFFSET))(this, HNKPIJBBEMN);
		}

		::MoleMole::ValueAdjustProfile* OBAMPDBLLAH(::DAEBJMNIDJB DNDEDPBHDOD)
		{
			return ((::MoleMole::ValueAdjustProfile*(*)(::PVOID, ::DAEBJMNIDJB))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTSETTINGS_OBAMPDBLLAH_OFFSET))(this, DNDEDPBHDOD);
		}
	};
}
