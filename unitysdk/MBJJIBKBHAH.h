#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define MBJJIBKBHAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1691DF70)

inline static constexpr unsigned int MBJJIBKBHAH_TypeDefinitionIndex = 65110;

class MBJJIBKBHAH : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBJJIBKBHAH__CTOR_OFFSET))(this);
	}
};
