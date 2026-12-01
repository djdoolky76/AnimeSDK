#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENBPMMMGFJI;
class MJEKAIHPLNN_NKAHKNFBNAL;

#define ENBPMMMGFJI_PEOAMJKHMEP_HCBLJEGEKEP_OFFSET UNITYSDK_OFFSET(0x19B93470)
#define ENBPMMMGFJI_PEOAMJKHMEP__CTOR_OFFSET UNITYSDK_OFFSET(0x19B93460)

inline static constexpr unsigned int ENBPMMMGFJI_PEOAMJKHMEP_TypeDefinitionIndex = 41300;

class ENBPMMMGFJI_PEOAMJKHMEP : public ::System::Object
{
public:
	::ENBPMMMGFJI* FNBOEMNMCMG; // 0x10
	::MJEKAIHPLNN_NKAHKNFBNAL* OFBPAKBGPOJ; // 0x18
	::System::Int32 IGDADEKCFMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBPMMMGFJI_PEOAMJKHMEP__CTOR_OFFSET))(this);
	}

	::System::Void HCBLJEGEKEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBPMMMGFJI_PEOAMJKHMEP_HCBLJEGEKEP_OFFSET))(this);
	}
};
