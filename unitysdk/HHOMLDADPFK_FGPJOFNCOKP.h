#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HHOMLDADPFK;

#define HHOMLDADPFK_FGPJOFNCOKP_NIPPLACBAKO_OFFSET UNITYSDK_OFFSET(0x15BF3250)
#define HHOMLDADPFK_FGPJOFNCOKP__CTOR_OFFSET UNITYSDK_OFFSET(0x15BF2060)

inline static constexpr unsigned int HHOMLDADPFK_FGPJOFNCOKP_TypeDefinitionIndex = 85720;

class HHOMLDADPFK_FGPJOFNCOKP : public ::System::Object
{
public:
	::HHOMLDADPFK* FNBOEMNMCMG; // 0x10
	::System::Int32 ELONIFNOGBL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHOMLDADPFK_FGPJOFNCOKP__CTOR_OFFSET))(this);
	}

	::System::Void NIPPLACBAKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHOMLDADPFK_FGPJOFNCOKP_NIPPLACBAKO_OFFSET))(this);
	}
};
