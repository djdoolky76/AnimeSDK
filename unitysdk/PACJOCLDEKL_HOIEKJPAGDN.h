#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PACJOCLDEKL;

#define PACJOCLDEKL_HOIEKJPAGDN_AOGPKEOGKLG_OFFSET UNITYSDK_OFFSET(0x1958C6C0)
#define PACJOCLDEKL_HOIEKJPAGDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1958C6B0)

inline static constexpr unsigned int PACJOCLDEKL_HOIEKJPAGDN_TypeDefinitionIndex = 53395;

class PACJOCLDEKL_HOIEKJPAGDN : public ::System::Object
{
public:
	::PACJOCLDEKL* FNBOEMNMCMG; // 0x10
	::System::Int32 LKPLLCPOEFH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACJOCLDEKL_HOIEKJPAGDN__CTOR_OFFSET))(this);
	}

	::System::Void AOGPKEOGKLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACJOCLDEKL_HOIEKJPAGDN_AOGPKEOGKLG_OFFSET))(this);
	}
};
