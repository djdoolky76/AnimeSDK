#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigTimelineCamera; }
namespace System { class Action; }

#define EEIPBMMOHKD_CLOOCIBKFHM_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x16D39DB0)
#define EEIPBMMOHKD_CLOOCIBKFHM__CTOR_OFFSET UNITYSDK_OFFSET(0x16D39DA0)

inline static constexpr unsigned int EEIPBMMOHKD_CLOOCIBKFHM_TypeDefinitionIndex = 95059;

class EEIPBMMOHKD_CLOOCIBKFHM : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIPBMMOHKD_CLOOCIBKFHM__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigTimelineCamera* PCKDPPGJEEH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigTimelineCamera*))((::PBYTE)hIl2Cpp + EEIPBMMOHKD_CLOOCIBKFHM_FCOIGNAJIFL_OFFSET))(this, PCKDPPGJEEH);
	}
};
