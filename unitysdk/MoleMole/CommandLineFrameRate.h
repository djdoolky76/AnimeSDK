#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class FrameRateProfileContext; }

#define MOLEMOLE_COMMANDLINEFRAMERATE_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x1493CDF0)
#define MOLEMOLE_COMMANDLINEFRAMERATE_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x1493CF00)
#define MOLEMOLE_COMMANDLINEFRAMERATE__CTOR_OFFSET UNITYSDK_OFFSET(0x1493CEC0)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineFrameRate_TypeDefinitionIndex = 60209;

	class CommandLineFrameRate
	{
	public:
		::System::Nullable_1<::System::Int32> FrameRate; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEFRAMERATE__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineFrameRate* ICBKMNGPBJL(::MoleMole::FrameRateProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineFrameRate*(*)(::PVOID, ::MoleMole::FrameRateProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEFRAMERATE_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::FrameRateProfileContext* PEPACCOCMBP(::MoleMole::FrameRateProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::FrameRateProfileContext*(*)(::PVOID, ::MoleMole::FrameRateProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEFRAMERATE_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
