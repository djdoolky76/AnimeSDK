#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole { class MotionBlurProfileContext; }

#define MOLEMOLE_COMMANDLINEMOTIONBLUR_ICBKMNGPBJL_OFFSET UNITYSDK_OFFSET(0x1BE83120)
#define MOLEMOLE_COMMANDLINEMOTIONBLUR_PEPACCOCMBP_OFFSET UNITYSDK_OFFSET(0x1BE83230)
#define MOLEMOLE_COMMANDLINEMOTIONBLUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE831F0)

namespace MoleMole
{
	inline static constexpr unsigned int CommandLineMotionBlur_TypeDefinitionIndex = 92666;

	class CommandLineMotionBlur
	{
	public:
		::System::Nullable_1<::System::Boolean> enable; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEMOTIONBLUR__CTOR_OFFSET))(this);
		}

		::MoleMole::CommandLineMotionBlur* ICBKMNGPBJL(::MoleMole::MotionBlurProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::CommandLineMotionBlur*(*)(::PVOID, ::MoleMole::MotionBlurProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEMOTIONBLUR_ICBKMNGPBJL_OFFSET))(this, PHHDCIKMJBO);
		}

		::MoleMole::MotionBlurProfileContext* PEPACCOCMBP(::MoleMole::MotionBlurProfileContext* PHHDCIKMJBO)
		{
			return ((::MoleMole::MotionBlurProfileContext*(*)(::PVOID, ::MoleMole::MotionBlurProfileContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDLINEMOTIONBLUR_PEPACCOCMBP_OFFSET))(this, PHHDCIKMJBO);
		}
	};
}
