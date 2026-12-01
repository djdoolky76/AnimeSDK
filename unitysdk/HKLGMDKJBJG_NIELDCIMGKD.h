#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;

#define HKLGMDKJBJG_NIELDCIMGKD_BBLIDMDHHFJ_OFFSET UNITYSDK_OFFSET(0xD0048A0)
#define HKLGMDKJBJG_NIELDCIMGKD__CTOR_OFFSET UNITYSDK_OFFSET(0xD004890)

inline static constexpr unsigned int HKLGMDKJBJG_NIELDCIMGKD_TypeDefinitionIndex = 90840;

class HKLGMDKJBJG_NIELDCIMGKD : public ::System::Object
{
public:
	::System::Boolean LOIDBPFHGIF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_NIELDCIMGKD__CTOR_OFFSET))(this);
	}

	::System::Void BBLIDMDHHFJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_NIELDCIMGKD_BBLIDMDHHFJ_OFFSET))(this, OOFOCBNMLHG);
	}
};
