#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENBMKANDONG.h"

namespace MoleMole { class PerformanceSettingPostProcessProfileBase; }

#define ENEFLGLJANL_CDHHCOBPGKN_OFFSET UNITYSDK_OFFSET(0x171273B0)
#define ENEFLGLJANL_PDOHLOHMBJO_OFFSET UNITYSDK_OFFSET(0x171276B0)
#define ENEFLGLJANL__CTOR_OFFSET UNITYSDK_OFFSET(0x171273A0)

inline static constexpr unsigned int ENEFLGLJANL_TypeDefinitionIndex = 72822;

class ENEFLGLJANL : public ::ENBMKANDONG
{
public:
	::System::Void _ctor(::MoleMole::PerformanceSettingPostProcessProfileBase* IOEADNCNIDD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PerformanceSettingPostProcessProfileBase*))((::PBYTE)hIl2Cpp + ENEFLGLJANL__CTOR_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Void CDHHCOBPGKN(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ENEFLGLJANL_CDHHCOBPGKN_OFFSET))(this, CEHPGDNFILH);
	}

	::System::Void PDOHLOHMBJO(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ENEFLGLJANL_PDOHLOHMBJO_OFFSET))(this, JHCNJMPAMGC);
	}
};
