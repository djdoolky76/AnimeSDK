#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENBMKANDONG.h"

namespace MoleMole { class PerformanceSettingPostProcessProfileBase; }

#define LLNDLMHLHEK_CDHHCOBPGKN_OFFSET UNITYSDK_OFFSET(0x183DADD0)
#define LLNDLMHLHEK_PDOHLOHMBJO_OFFSET UNITYSDK_OFFSET(0x183DB0F0)
#define LLNDLMHLHEK__CTOR_OFFSET UNITYSDK_OFFSET(0x183DADC0)

inline static constexpr unsigned int LLNDLMHLHEK_TypeDefinitionIndex = 61542;

class LLNDLMHLHEK : public ::ENBMKANDONG
{
public:
	::System::Void _ctor(::MoleMole::PerformanceSettingPostProcessProfileBase* IOEADNCNIDD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PerformanceSettingPostProcessProfileBase*))((::PBYTE)hIl2Cpp + LLNDLMHLHEK__CTOR_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Void CDHHCOBPGKN(::System::Boolean CEHPGDNFILH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LLNDLMHLHEK_CDHHCOBPGKN_OFFSET))(this, CEHPGDNFILH);
	}

	::System::Void PDOHLOHMBJO(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LLNDLMHLHEK_PDOHLOHMBJO_OFFSET))(this, JHCNJMPAMGC);
	}
};
