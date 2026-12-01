#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIHumanCannonBallWidgetController; }
namespace System { class Action; }

#define MHPFJNJENFD_ODPDMMMOJFF_NCCIGJIAOGB_OFFSET UNITYSDK_OFFSET(0x14DEB780)
#define MHPFJNJENFD_ODPDMMMOJFF__CTOR_OFFSET UNITYSDK_OFFSET(0x14DEB770)

inline static constexpr unsigned int MHPFJNJENFD_ODPDMMMOJFF_TypeDefinitionIndex = 90407;

class MHPFJNJENFD_ODPDMMMOJFF : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::MoleMole::UIHumanCannonBallWidgetController* FMEJGAHPNPM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPFJNJENFD_ODPDMMMOJFF__CTOR_OFFSET))(this);
	}

	::System::Void NCCIGJIAOGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPFJNJENFD_ODPDMMMOJFF_NCCIGJIAOGB_OFFSET))(this);
	}
};
