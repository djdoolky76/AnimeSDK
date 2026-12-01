#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MJMPCGJEBDC_GJNBAPHFGLL_IHDKIADFECC_OFFSET UNITYSDK_OFFSET(0x144DC780)
#define MJMPCGJEBDC_GJNBAPHFGLL__CTOR_OFFSET UNITYSDK_OFFSET(0x144DC770)

inline static constexpr unsigned int MJMPCGJEBDC_GJNBAPHFGLL_TypeDefinitionIndex = 51892;

class MJMPCGJEBDC_GJNBAPHFGLL : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_GJNBAPHFGLL__CTOR_OFFSET))(this);
	}

	::System::Void IHDKIADFECC(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_GJNBAPHFGLL_IHDKIADFECC_OFFSET))(this, FNBDDGINFIM);
	}
};
