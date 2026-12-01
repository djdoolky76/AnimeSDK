#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENBMKANDONG.h"

namespace MoleMole { class PerformanceSettingPostProcessProfileBase; }

#define AODFLKAAEGK_CDHHCOBPGKN_OFFSET UNITYSDK_OFFSET(0x1D152570)
#define AODFLKAAEGK_PDOHLOHMBJO_OFFSET UNITYSDK_OFFSET(0x1D152640)
#define AODFLKAAEGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D152560)

inline static constexpr unsigned int AODFLKAAEGK_TypeDefinitionIndex = 58702;

class AODFLKAAEGK : public ::ENBMKANDONG
{
public:
	::System::Void _ctor(::MoleMole::PerformanceSettingPostProcessProfileBase* IOEADNCNIDD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PerformanceSettingPostProcessProfileBase*))((::PBYTE)hIl2Cpp + AODFLKAAEGK__CTOR_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Void CDHHCOBPGKN(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AODFLKAAEGK_CDHHCOBPGKN_OFFSET))(this, CEHPGDNFILH);
	}

	::System::Void PDOHLOHMBJO(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AODFLKAAEGK_PDOHLOHMBJO_OFFSET))(this, JHCNJMPAMGC);
	}
};
