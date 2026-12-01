#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define JFIIFEEHKCM__CTOR_OFFSET UNITYSDK_OFFSET(0x18EF58F0)

inline static constexpr unsigned int JFIIFEEHKCM_TypeDefinitionIndex = 79151;

class JFIIFEEHKCM : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFIIFEEHKCM__CTOR_OFFSET))(this);
	}
};
