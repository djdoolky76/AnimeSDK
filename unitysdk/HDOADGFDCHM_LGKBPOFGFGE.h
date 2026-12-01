#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define HDOADGFDCHM_LGKBPOFGFGE_MNALOFHGAID_OFFSET UNITYSDK_OFFSET(0x188AC530)
#define HDOADGFDCHM_LGKBPOFGFGE__CTOR_OFFSET UNITYSDK_OFFSET(0x188AC520)

inline static constexpr unsigned int HDOADGFDCHM_LGKBPOFGFGE_TypeDefinitionIndex = 51328;

class HDOADGFDCHM_LGKBPOFGFGE : public ::System::Object
{
public:
	::System::Action* HIBDKKAFCIB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOADGFDCHM_LGKBPOFGFGE__CTOR_OFFSET))(this);
	}

	::System::Void MNALOFHGAID()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDOADGFDCHM_LGKBPOFGFGE_MNALOFHGAID_OFFSET))(this);
	}
};
