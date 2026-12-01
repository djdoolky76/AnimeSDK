#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IDOALOFCBFG;
class JNDNPCGDNCA;

#define JNDNPCGDNCA_PEDOENDBMJA_FKMMKECEFFL_OFFSET UNITYSDK_OFFSET(0x15B36530)
#define JNDNPCGDNCA_PEDOENDBMJA_LOIGFDFIEEA_OFFSET UNITYSDK_OFFSET(0x15B36650)
#define JNDNPCGDNCA_PEDOENDBMJA__CTOR_OFFSET UNITYSDK_OFFSET(0x15B36520)

inline static constexpr unsigned int JNDNPCGDNCA_PEDOENDBMJA_TypeDefinitionIndex = 51589;

class JNDNPCGDNCA_PEDOENDBMJA : public ::System::Object
{
public:
	::IDOALOFCBFG* EILJEGFFGNO; // 0x10
	::JNDNPCGDNCA* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDNPCGDNCA_PEDOENDBMJA__CTOR_OFFSET))(this);
	}

	::System::Void FKMMKECEFFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDNPCGDNCA_PEDOENDBMJA_FKMMKECEFFL_OFFSET))(this);
	}

	::System::Void LOIGFDFIEEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNDNPCGDNCA_PEDOENDBMJA_LOIGFDFIEEA_OFFSET))(this);
	}
};
