#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PNJNFNPIGCL;

#define PNJNFNPIGCL_KGAEPDHCBNB_HFBHJFIAKFF_OFFSET UNITYSDK_OFFSET(0x1CF39850)
#define PNJNFNPIGCL_KGAEPDHCBNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF39840)

inline static constexpr unsigned int PNJNFNPIGCL_KGAEPDHCBNB_TypeDefinitionIndex = 78661;

class PNJNFNPIGCL_KGAEPDHCBNB : public ::System::Object
{
public:
	::PNJNFNPIGCL* FNBOEMNMCMG; // 0x10
	::System::Int32 BCNOJANGMCD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNJNFNPIGCL_KGAEPDHCBNB__CTOR_OFFSET))(this);
	}

	::System::Void HFBHJFIAKFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNJNFNPIGCL_KGAEPDHCBNB_HFBHJFIAKFF_OFFSET))(this);
	}
};
