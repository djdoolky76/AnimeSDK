#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AELFCMAADMI;
class MEFOOHMCOBI;

#define AELFCMAADMI_CEFPOAPDFHE_PKJEOJHBKNE_OFFSET UNITYSDK_OFFSET(0x15167660)
#define AELFCMAADMI_CEFPOAPDFHE__CTOR_OFFSET UNITYSDK_OFFSET(0x15167650)

inline static constexpr unsigned int AELFCMAADMI_CEFPOAPDFHE_TypeDefinitionIndex = 60664;

class AELFCMAADMI_CEFPOAPDFHE : public ::System::Object
{
public:
	::MEFOOHMCOBI* GMKAEGDFPLC; // 0x10
	::AELFCMAADMI* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELFCMAADMI_CEFPOAPDFHE__CTOR_OFFSET))(this);
	}

	::System::Void PKJEOJHBKNE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELFCMAADMI_CEFPOAPDFHE_PKJEOJHBKNE_OFFSET))(this);
	}
};
