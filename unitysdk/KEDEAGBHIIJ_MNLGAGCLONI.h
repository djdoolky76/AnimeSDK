#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HSRTacticsSubSystem_SettlementSnapshot.h"
#include "unitysdk/System/Object.h"

class AGNEIAEDJAK;
namespace System { template <typename T> class Action_1; }

#define KEDEAGBHIIJ_MNLGAGCLONI_ACEPMMGIKAO_OFFSET UNITYSDK_OFFSET(0x17E60AE0)
#define KEDEAGBHIIJ_MNLGAGCLONI_IFKIAEHIEJK_OFFSET UNITYSDK_OFFSET(0x17E609F0)
#define KEDEAGBHIIJ_MNLGAGCLONI__CTOR_OFFSET UNITYSDK_OFFSET(0x17E609E0)

inline static constexpr unsigned int KEDEAGBHIIJ_MNLGAGCLONI_TypeDefinitionIndex = 45462;

class KEDEAGBHIIJ_MNLGAGCLONI : public ::System::Object
{
public:
	::MoleMole::HSRTacticsSubSystem_SettlementSnapshot KONECGGDAJA; // 0x10
	::System::Action_1<::System::Object*>* MJFONLHOEJM; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDEAGBHIIJ_MNLGAGCLONI__CTOR_OFFSET))(this);
	}

	::AGNEIAEDJAK* IFKIAEHIEJK()
	{
		return ((::AGNEIAEDJAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDEAGBHIIJ_MNLGAGCLONI_IFKIAEHIEJK_OFFSET))(this);
	}

	::System::Void ACEPMMGIKAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDEAGBHIIJ_MNLGAGCLONI_ACEPMMGIKAO_OFFSET))(this);
	}
};
