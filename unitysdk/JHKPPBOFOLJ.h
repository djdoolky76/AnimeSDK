#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

namespace UnityEngine { class Transform; }

#define JHKPPBOFOLJ_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0xFED00F0)
#define JHKPPBOFOLJ_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0xFED0200)
#define JHKPPBOFOLJ__CTOR_OFFSET UNITYSDK_OFFSET(0xFED0190)

inline static constexpr unsigned int JHKPPBOFOLJ_TypeDefinitionIndex = 75104;

class JHKPPBOFOLJ : public ::LNPHFPJPOHO
{
public:
	::UnityEngine::Transform* GBEGIGCOBED; // 0x90
	::System::Int32 ONMNKLOEDGH; // 0x98
	::System::Boolean KIKCNAJJDPD; // 0x9C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHKPPBOFOLJ__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHKPPBOFOLJ_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHKPPBOFOLJ_DMCMALDCCNL_OFFSET))(this);
	}
};
