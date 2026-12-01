#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define IBCBEBADJPJ_CPBHFMGBFEP_IMKKMEMELHO_OFFSET UNITYSDK_OFFSET(0x19CFBB90)
#define IBCBEBADJPJ_CPBHFMGBFEP_LOGBLPBDOBJ_OFFSET UNITYSDK_OFFSET(0x19CFBB80)
#define IBCBEBADJPJ_CPBHFMGBFEP__CTOR_OFFSET UNITYSDK_OFFSET(0x19CFBB70)

inline static constexpr unsigned int IBCBEBADJPJ_CPBHFMGBFEP_TypeDefinitionIndex = 76425;

class IBCBEBADJPJ_CPBHFMGBFEP : public ::System::Object
{
public:
	::System::Action* JKFFJBIMIOP; // 0x10
	::System::Action* PKEMPOEHCNP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBCBEBADJPJ_CPBHFMGBFEP__CTOR_OFFSET))(this);
	}

	::System::Void LOGBLPBDOBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBCBEBADJPJ_CPBHFMGBFEP_LOGBLPBDOBJ_OFFSET))(this);
	}

	::System::Void IMKKMEMELHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBCBEBADJPJ_CPBHFMGBFEP_IMKKMEMELHO_OFFSET))(this);
	}
};
