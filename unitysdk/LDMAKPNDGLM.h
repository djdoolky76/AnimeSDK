#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LDMAKPNDGLM__CTOR_OFFSET UNITYSDK_OFFSET(0x13F2DEE0)

inline static constexpr unsigned int LDMAKPNDGLM_TypeDefinitionIndex = 45151;

class LDMAKPNDGLM : public ::System::Object
{
public:
	::System::Single CKJKDGLGLFA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDMAKPNDGLM__CTOR_OFFSET))(this);
	}
};
