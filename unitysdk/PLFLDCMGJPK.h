#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PLFLDCMGJPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB94FD0)

inline static constexpr unsigned int PLFLDCMGJPK_TypeDefinitionIndex = 97427;

class PLFLDCMGJPK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLFLDCMGJPK__CTOR_OFFSET))(this);
	}
};
