#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace MoleMole { class UIConsoleCameraBtnWidgetController; }

#define MOJGDANFABH_DEMELPKAALF_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x149200C0)
#define MOJGDANFABH_DEMELPKAALF__CTOR_OFFSET UNITYSDK_OFFSET(0x14920210)

inline static constexpr unsigned int MOJGDANFABH_DEMELPKAALF_TypeDefinitionIndex = 86767;

class MOJGDANFABH_DEMELPKAALF : public ::PFJKIBLDBHF
{
public:
	::MoleMole::UIConsoleCameraBtnWidgetController* BPDJKBOCKHL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOJGDANFABH_DEMELPKAALF__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOJGDANFABH_DEMELPKAALF_FJGEODACLDF_OFFSET))(this);
	}
};
