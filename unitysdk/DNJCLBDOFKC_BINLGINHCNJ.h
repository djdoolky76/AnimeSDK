#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DNJCLBDOFKC;
class EHKAKHCIPKA;

#define DNJCLBDOFKC_BINLGINHCNJ_PDHBIFLCBOP_OFFSET UNITYSDK_OFFSET(0x19F10A20)
#define DNJCLBDOFKC_BINLGINHCNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19F10A10)

inline static constexpr unsigned int DNJCLBDOFKC_BINLGINHCNJ_TypeDefinitionIndex = 57498;

class DNJCLBDOFKC_BINLGINHCNJ : public ::System::Object
{
public:
	::EHKAKHCIPKA* BMJFHCAJDDI; // 0x10
	::DNJCLBDOFKC* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNJCLBDOFKC_BINLGINHCNJ__CTOR_OFFSET))(this);
	}

	::System::Void PDHBIFLCBOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNJCLBDOFKC_BINLGINHCNJ_PDHBIFLCBOP_OFFSET))(this);
	}
};
