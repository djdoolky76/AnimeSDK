#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define IKCFHPCIPMH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1CB32A60)
#define IKCFHPCIPMH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1CB3DE80)
#define IKCFHPCIPMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB32EE0)

inline static constexpr unsigned int IKCFHPCIPMH_TypeDefinitionIndex = 91232;

class IKCFHPCIPMH : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCFHPCIPMH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCFHPCIPMH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCFHPCIPMH_BNAEBGCGAEL_OFFSET))(this);
	}
};
