#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ResourceModeBase.h"

namespace System { class Action; }

#define ADNPGDIDCFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14696320)

inline static constexpr unsigned int ADNPGDIDCFJ_TypeDefinitionIndex = 52750;

class ADNPGDIDCFJ : public ::ResourceModeBase
{
public:
	::System::Void _ctor(::System::Action* DEKKBICNMBA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ADNPGDIDCFJ__CTOR_OFFSET))(this, DEKKBICNMBA);
	}
};
