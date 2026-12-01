#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_TIMELINE_FIXPARAMS_FHNPDLLMCKG_OFFSET UNITYSDK_OFFSET(0x1AD7AEF0)
#define MOLEMOLE_TIMELINE_FIXPARAMS_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x1AD7B050)
#define MOLEMOLE_TIMELINE_FIXPARAMS_LHKOPJCGKFL_OFFSET UNITYSDK_OFFSET(0x1AD7AD90)
#define MOLEMOLE_TIMELINE_FIXPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD7AD80)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int FixParams_TypeDefinitionIndex = 57865;

	class FixParams : public ::System::Object
	{
	public:
		::System::Boolean FixShadowCoverageOutOfFrustume; // 0x10
		::System::Boolean fixShadowCoverageOutOfFrustume; // 0x11

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FIXPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void LHKOPJCGKFL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FIXPARAMS_LHKOPJCGKFL_OFFSET))(this);
		}

		::System::Void FHNPDLLMCKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FIXPARAMS_FHNPDLLMCKG_OFFSET))(this);
		}

		::System::Void IGBJPLONOJB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_FIXPARAMS_IGBJPLONOJB_OFFSET))(this);
		}
	};
}
