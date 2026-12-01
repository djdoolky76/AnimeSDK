#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENBMKANDONG.h"

namespace MoleMole { class PerformanceSettingPostProcessProfileBase; }

#define FONFMPBEBEF_CDHHCOBPGKN_OFFSET UNITYSDK_OFFSET(0x17773640)
#define FONFMPBEBEF_PDOHLOHMBJO_OFFSET UNITYSDK_OFFSET(0x177738D0)
#define FONFMPBEBEF__CTOR_OFFSET UNITYSDK_OFFSET(0x17773630)

inline static constexpr unsigned int FONFMPBEBEF_TypeDefinitionIndex = 86863;

class FONFMPBEBEF : public ::ENBMKANDONG
{
public:
	::System::Void _ctor(::MoleMole::PerformanceSettingPostProcessProfileBase* IOEADNCNIDD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PerformanceSettingPostProcessProfileBase*))((::PBYTE)hIl2Cpp + FONFMPBEBEF__CTOR_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Void CDHHCOBPGKN(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FONFMPBEBEF_CDHHCOBPGKN_OFFSET))(this, CEHPGDNFILH);
	}

	::System::Void PDOHLOHMBJO(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FONFMPBEBEF_PDOHLOHMBJO_OFFSET))(this, JHCNJMPAMGC);
	}
};
