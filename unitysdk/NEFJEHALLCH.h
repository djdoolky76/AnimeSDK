#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENBMKANDONG.h"

namespace MoleMole { class PerformanceSettingPostProcessProfileBase; }

#define NEFJEHALLCH_CDHHCOBPGKN_OFFSET UNITYSDK_OFFSET(0x12E1A580)
#define NEFJEHALLCH_PDOHLOHMBJO_OFFSET UNITYSDK_OFFSET(0x12E1A8E0)
#define NEFJEHALLCH__CTOR_OFFSET UNITYSDK_OFFSET(0x12E1A570)

inline static constexpr unsigned int NEFJEHALLCH_TypeDefinitionIndex = 58595;

class NEFJEHALLCH : public ::ENBMKANDONG
{
public:
	::System::Void _ctor(::MoleMole::PerformanceSettingPostProcessProfileBase* IOEADNCNIDD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PerformanceSettingPostProcessProfileBase*))((::PBYTE)hIl2Cpp + NEFJEHALLCH__CTOR_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Void CDHHCOBPGKN(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NEFJEHALLCH_CDHHCOBPGKN_OFFSET))(this, CEHPGDNFILH);
	}

	::System::Void PDOHLOHMBJO(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NEFJEHALLCH_PDOHLOHMBJO_OFFSET))(this, JHCNJMPAMGC);
	}
};
