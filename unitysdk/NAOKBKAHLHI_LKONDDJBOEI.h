#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUIMainPageShow; }
namespace System { class Action; }

#define NAOKBKAHLHI_LKONDDJBOEI_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x17219230)
#define NAOKBKAHLHI_LKONDDJBOEI__CTOR_OFFSET UNITYSDK_OFFSET(0x17219220)

inline static constexpr unsigned int NAOKBKAHLHI_LKONDDJBOEI_TypeDefinitionIndex = 48020;

class NAOKBKAHLHI_LKONDDJBOEI : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAOKBKAHLHI_LKONDDJBOEI__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ConfigUIMainPageShow* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUIMainPageShow*))((::PBYTE)hIl2Cpp + NAOKBKAHLHI_LKONDDJBOEI_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
