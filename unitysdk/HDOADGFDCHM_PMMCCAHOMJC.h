#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define HDOADGFDCHM_PMMCCAHOMJC_GGIAKNJNOPM_OFFSET UNITYSDK_OFFSET(0x188AC550)
#define HDOADGFDCHM_PMMCCAHOMJC__CTOR_OFFSET UNITYSDK_OFFSET(0x188AC540)

inline static constexpr unsigned int HDOADGFDCHM_PMMCCAHOMJC_TypeDefinitionIndex = 51326;

class HDOADGFDCHM_PMMCCAHOMJC : public ::System::Object
{
public:
	::System::Action* HIBDKKAFCIB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOADGFDCHM_PMMCCAHOMJC__CTOR_OFFSET))(this);
	}

	::System::Void GGIAKNJNOPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOADGFDCHM_PMMCCAHOMJC_GGIAKNJNOPM_OFFSET))(this);
	}
};
