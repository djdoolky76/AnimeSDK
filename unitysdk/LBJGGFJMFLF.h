#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ResourceModeBase.h"

namespace System { class Action; }

#define LBJGGFJMFLF__CTOR_OFFSET UNITYSDK_OFFSET(0x19758840)

inline static constexpr unsigned int LBJGGFJMFLF_TypeDefinitionIndex = 82589;

class LBJGGFJMFLF : public ::ResourceModeBase
{
public:
	::System::Void _ctor(::System::Action* DEKKBICNMBA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LBJGGFJMFLF__CTOR_OFFSET))(this, DEKKBICNMBA);
	}
};
