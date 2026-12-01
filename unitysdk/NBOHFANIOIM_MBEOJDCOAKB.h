#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NBOHFANIOIM;

#define NBOHFANIOIM_MBEOJDCOAKB_EJOFIGHDGGK_OFFSET UNITYSDK_OFFSET(0x16FDF2B0)
#define NBOHFANIOIM_MBEOJDCOAKB__CTOR_OFFSET UNITYSDK_OFFSET(0x16FDF2A0)

inline static constexpr unsigned int NBOHFANIOIM_MBEOJDCOAKB_TypeDefinitionIndex = 91029;

class NBOHFANIOIM_MBEOJDCOAKB : public ::System::Object
{
public:
	::NBOHFANIOIM* FNBOEMNMCMG; // 0x10
	::System::Int32 BBCDCJBKOOG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOHFANIOIM_MBEOJDCOAKB__CTOR_OFFSET))(this);
	}

	::System::Void EJOFIGHDGGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBOHFANIOIM_MBEOJDCOAKB_EJOFIGHDGGK_OFFSET))(this);
	}
};
