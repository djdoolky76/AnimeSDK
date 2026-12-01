#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define KCDCLCNKABL__CTOR_OFFSET UNITYSDK_OFFSET(0x16B82610)

inline static constexpr unsigned int KCDCLCNKABL_TypeDefinitionIndex = 62540;

class KCDCLCNKABL : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCDCLCNKABL__CTOR_OFFSET))(this);
	}
};
