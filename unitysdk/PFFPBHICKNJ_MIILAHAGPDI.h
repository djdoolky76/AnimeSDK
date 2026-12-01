#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PFFPBHICKNJ;

#define PFFPBHICKNJ_MIILAHAGPDI_EKHMPOGANMF_OFFSET UNITYSDK_OFFSET(0x165FA3F0)
#define PFFPBHICKNJ_MIILAHAGPDI__CTOR_OFFSET UNITYSDK_OFFSET(0x165FA3E0)

inline static constexpr unsigned int PFFPBHICKNJ_MIILAHAGPDI_TypeDefinitionIndex = 81534;

class PFFPBHICKNJ_MIILAHAGPDI : public ::System::Object
{
public:
	::PFFPBHICKNJ* FNBOEMNMCMG; // 0x10
	::System::Int32 PPCBEGHBFOA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFPBHICKNJ_MIILAHAGPDI__CTOR_OFFSET))(this);
	}

	::System::Void EKHMPOGANMF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFPBHICKNJ_MIILAHAGPDI_EKHMPOGANMF_OFFSET))(this);
	}
};
