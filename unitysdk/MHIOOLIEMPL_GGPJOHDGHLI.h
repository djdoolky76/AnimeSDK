#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MHIOOLIEMPL_GGPJOHDGHLI__CTOR_OFFSET UNITYSDK_OFFSET(0x13DDBDE0)

inline static constexpr unsigned int MHIOOLIEMPL_GGPJOHDGHLI_TypeDefinitionIndex = 76624;

class MHIOOLIEMPL_GGPJOHDGHLI : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Int32 IOOINAFEACL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_GGPJOHDGHLI__CTOR_OFFSET))(this);
	}
};
