#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBDKOJIHOBK.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ValueAdjustHoldSettings; }

#define MOLEMOLE_VALUEADJUSTPROFILE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13FC1D70)
#define MOLEMOLE_VALUEADJUSTPROFILE_GET_OVERRIDEHOLD_OFFSET UNITYSDK_OFFSET(0x13FC1B40)
#define MOLEMOLE_VALUEADJUSTPROFILE_GET_RESOLVEDHOLD_OFFSET UNITYSDK_OFFSET(0x13FC1CB0)
#define MOLEMOLE_VALUEADJUSTPROFILE_SET_OVERRIDEHOLD_OFFSET UNITYSDK_OFFSET(0x13FC1B50)
#define MOLEMOLE_VALUEADJUSTPROFILE__CTOR_OFFSET UNITYSDK_OFFSET(0x13FC1D50)

namespace MoleMole
{
	inline static constexpr unsigned int ValueAdjustProfile_TypeDefinitionIndex = 73037;

	class ValueAdjustProfile : public ::System::Object
	{
	public:
		::OBDKOJIHOBK Mode; // 0x10
		::System::Single Step; // 0x14
		::System::Single ContinuousSpeed; // 0x18
		::System::Byte _padding0[0x4];
		::MoleMole::ValueAdjustHoldSettings* CustomHold; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTPROFILE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_OverrideHold()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTPROFILE_GET_OVERRIDEHOLD_OFFSET))(this);
		}

		::System::Void set_OverrideHold(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTPROFILE_SET_OVERRIDEHOLD_OFFSET))(this, HNKPIJBBEMN);
		}

		::MoleMole::ValueAdjustHoldSettings* get_ResolvedHold()
		{
			return ((::MoleMole::ValueAdjustHoldSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTPROFILE_GET_RESOLVEDHOLD_OFFSET))(this);
		}

		::MoleMole::ValueAdjustProfile* DFKGBHLNJNB()
		{
			return ((::MoleMole::ValueAdjustProfile*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VALUEADJUSTPROFILE_DFKGBHLNJNB_OFFSET))(this);
		}
	};
}
