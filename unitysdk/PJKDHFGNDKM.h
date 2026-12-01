#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

#define PJKDHFGNDKM__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4BD650)

inline static constexpr unsigned int PJKDHFGNDKM_TypeDefinitionIndex = 98206;

class PJKDHFGNDKM : public ::MPMMLPLOOAO
{
public:
	::System::Boolean GBKFBFNDLCL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJKDHFGNDKM__CTOR_OFFSET))(this);
	}
};
