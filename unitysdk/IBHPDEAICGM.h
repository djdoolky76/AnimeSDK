#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IBHPDEAICGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0673A0)

inline static constexpr unsigned int IBHPDEAICGM_TypeDefinitionIndex = 29683;

class IBHPDEAICGM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHPDEAICGM__CTOR_OFFSET))(this);
	}
};
