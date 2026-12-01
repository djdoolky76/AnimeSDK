#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBHGHNMKADG.h"

#define ALIIJKLIMEA_GEJFGEMEDBA_OFFSET UNITYSDK_OFFSET(0x1D128590)
#define ALIIJKLIMEA_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x1D128540)
#define ALIIJKLIMEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D128D20)

inline static constexpr unsigned int ALIIJKLIMEA_TypeDefinitionIndex = 87194;

class ALIIJKLIMEA : public ::IBHGHNMKADG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALIIJKLIMEA__CTOR_OFFSET))(this);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALIIJKLIMEA_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void GEJFGEMEDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALIIJKLIMEA_GEJFGEMEDBA_OFFSET))(this);
	}
};
