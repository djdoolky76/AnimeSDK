#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENBMKANDONG.h"

namespace MoleMole { class PerformanceSettingPostProcessProfileBase; }

#define NCLHMFMLKDA_CDHHCOBPGKN_OFFSET UNITYSDK_OFFSET(0x137C2280)
#define NCLHMFMLKDA_PDOHLOHMBJO_OFFSET UNITYSDK_OFFSET(0x137C25E0)
#define NCLHMFMLKDA__CTOR_OFFSET UNITYSDK_OFFSET(0x137C2270)

inline static constexpr unsigned int NCLHMFMLKDA_TypeDefinitionIndex = 61706;

class NCLHMFMLKDA : public ::ENBMKANDONG
{
public:
	::System::Void _ctor(::MoleMole::PerformanceSettingPostProcessProfileBase* IOEADNCNIDD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PerformanceSettingPostProcessProfileBase*))((::PBYTE)hIl2Cpp + NCLHMFMLKDA__CTOR_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Void CDHHCOBPGKN(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NCLHMFMLKDA_CDHHCOBPGKN_OFFSET))(this, CEHPGDNFILH);
	}

	::System::Void PDOHLOHMBJO(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NCLHMFMLKDA_PDOHLOHMBJO_OFFSET))(this, JHCNJMPAMGC);
	}
};
