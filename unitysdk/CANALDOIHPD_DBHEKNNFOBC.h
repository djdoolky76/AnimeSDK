#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoGamepadNavigatableList; }

#define CANALDOIHPD_DBHEKNNFOBC_HNIDNFJPHJK_OFFSET UNITYSDK_OFFSET(0x1B578A70)
#define CANALDOIHPD_DBHEKNNFOBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1B578A60)

inline static constexpr unsigned int CANALDOIHPD_DBHEKNNFOBC_TypeDefinitionIndex = 93457;

class CANALDOIHPD_DBHEKNNFOBC : public ::System::Object
{
public:
	::MoleMole::MonoGamepadNavigatableList* DCIKDDNLGKF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_DBHEKNNFOBC__CTOR_OFFSET))(this);
	}

	::System::Void HNIDNFJPHJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_DBHEKNNFOBC_HNIDNFJPHJK_OFFSET))(this);
	}
};
