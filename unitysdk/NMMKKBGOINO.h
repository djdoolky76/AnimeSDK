#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENBMKANDONG.h"

namespace MoleMole { class PerformanceSettingPostProcessProfileBase; }

#define NMMKKBGOINO_CDHHCOBPGKN_OFFSET UNITYSDK_OFFSET(0x107E15A0)
#define NMMKKBGOINO_PDOHLOHMBJO_OFFSET UNITYSDK_OFFSET(0x107E1900)
#define NMMKKBGOINO__CTOR_OFFSET UNITYSDK_OFFSET(0x107E1590)

inline static constexpr unsigned int NMMKKBGOINO_TypeDefinitionIndex = 64620;

class NMMKKBGOINO : public ::ENBMKANDONG
{
public:
	::System::Void _ctor(::MoleMole::PerformanceSettingPostProcessProfileBase* IOEADNCNIDD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PerformanceSettingPostProcessProfileBase*))((::PBYTE)hIl2Cpp + NMMKKBGOINO__CTOR_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Void CDHHCOBPGKN(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NMMKKBGOINO_CDHHCOBPGKN_OFFSET))(this, CEHPGDNFILH);
	}

	::System::Void PDOHLOHMBJO(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NMMKKBGOINO_PDOHLOHMBJO_OFFSET))(this, JHCNJMPAMGC);
	}
};
