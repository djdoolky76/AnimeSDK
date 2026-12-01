#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENBMKANDONG.h"

namespace MoleMole { class PerformanceSettingPostProcessProfileBase; }

#define JKCNKOPMCGJ_CDHHCOBPGKN_OFFSET UNITYSDK_OFFSET(0x1C926290)
#define JKCNKOPMCGJ_PDOHLOHMBJO_OFFSET UNITYSDK_OFFSET(0x1C926300)
#define JKCNKOPMCGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C926280)

inline static constexpr unsigned int JKCNKOPMCGJ_TypeDefinitionIndex = 61588;

class JKCNKOPMCGJ : public ::ENBMKANDONG
{
public:
	::System::Void _ctor(::MoleMole::PerformanceSettingPostProcessProfileBase* IOEADNCNIDD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PerformanceSettingPostProcessProfileBase*))((::PBYTE)hIl2Cpp + JKCNKOPMCGJ__CTOR_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Void CDHHCOBPGKN(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JKCNKOPMCGJ_CDHHCOBPGKN_OFFSET))(this, CEHPGDNFILH);
	}

	::System::Void PDOHLOHMBJO(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JKCNKOPMCGJ_PDOHLOHMBJO_OFFSET))(this, JHCNJMPAMGC);
	}
};
