#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class PerformanceSettingPostProcessProfileBase; }

#define ENBMKANDONG_CDHHCOBPGKN_OFFSET UNITYSDK_OFFSET(0x16D59020)
#define ENBMKANDONG_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x16D59070)
#define ENBMKANDONG__CTOR_OFFSET UNITYSDK_OFFSET(0x16D59010)

inline static constexpr unsigned int ENBMKANDONG_TypeDefinitionIndex = 56500;

class ENBMKANDONG : public ::System::Object
{
public:
	::MoleMole::PerformanceSettingPostProcessProfileBase* MOMIHPCMPFB; // 0x10

	::System::Void _ctor(::MoleMole::PerformanceSettingPostProcessProfileBase* IOEADNCNIDD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PerformanceSettingPostProcessProfileBase*))((::PBYTE)hIl2Cpp + ENBMKANDONG__CTOR_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Void CDHHCOBPGKN(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ENBMKANDONG_CDHHCOBPGKN_OFFSET))(this, CEHPGDNFILH);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBMKANDONG_EBKNDCDKOGD_OFFSET))(this);
	}
};
