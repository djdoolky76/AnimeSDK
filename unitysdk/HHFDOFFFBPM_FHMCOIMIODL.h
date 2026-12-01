#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define HHFDOFFFBPM_FHMCOIMIODL__CTOR_OFFSET UNITYSDK_OFFSET(0x13049F50)

inline static constexpr unsigned int HHFDOFFFBPM_FHMCOIMIODL_TypeDefinitionIndex = 66302;

class HHFDOFFFBPM_FHMCOIMIODL : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHFDOFFFBPM_FHMCOIMIODL__CTOR_OFFSET))(this);
	}
};
