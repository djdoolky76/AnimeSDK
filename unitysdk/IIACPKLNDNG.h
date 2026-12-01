#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENBMKANDONG.h"

namespace MoleMole { class PerformanceSettingPostProcessProfileBase; }

#define IIACPKLNDNG_CDHHCOBPGKN_OFFSET UNITYSDK_OFFSET(0x13C73480)
#define IIACPKLNDNG_PDOHLOHMBJO_OFFSET UNITYSDK_OFFSET(0x13C734F0)
#define IIACPKLNDNG__CTOR_OFFSET UNITYSDK_OFFSET(0x13C73470)

inline static constexpr unsigned int IIACPKLNDNG_TypeDefinitionIndex = 85967;

class IIACPKLNDNG : public ::ENBMKANDONG
{
public:
	::System::Void _ctor(::MoleMole::PerformanceSettingPostProcessProfileBase* IOEADNCNIDD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PerformanceSettingPostProcessProfileBase*))((::PBYTE)hIl2Cpp + IIACPKLNDNG__CTOR_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Void CDHHCOBPGKN(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IIACPKLNDNG_CDHHCOBPGKN_OFFSET))(this, CEHPGDNFILH);
	}

	::System::Void PDOHLOHMBJO(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IIACPKLNDNG_PDOHLOHMBJO_OFFSET))(this, JHCNJMPAMGC);
	}
};
