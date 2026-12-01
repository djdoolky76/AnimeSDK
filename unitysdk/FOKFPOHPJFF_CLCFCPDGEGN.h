#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGMFMLMPIKN.h"
#include "unitysdk/System/Object.h"

class FOKFPOHPJFF;

#define FOKFPOHPJFF_CLCFCPDGEGN_IAAKKGOJKIM_OFFSET UNITYSDK_OFFSET(0x16052210)
#define FOKFPOHPJFF_CLCFCPDGEGN__CTOR_OFFSET UNITYSDK_OFFSET(0x16052200)

inline static constexpr unsigned int FOKFPOHPJFF_CLCFCPDGEGN_TypeDefinitionIndex = 65153;

class FOKFPOHPJFF_CLCFCPDGEGN : public ::System::Object
{
public:
	::FOKFPOHPJFF* FNBOEMNMCMG; // 0x10
	::LGMFMLMPIKN BHBOBDFNNLK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_CLCFCPDGEGN__CTOR_OFFSET))(this);
	}

	::System::Void IAAKKGOJKIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKFPOHPJFF_CLCFCPDGEGN_IAAKKGOJKIM_OFFSET))(this);
	}
};
