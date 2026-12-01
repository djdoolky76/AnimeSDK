#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;

#define OEKJDCHPKKL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17A0B8D0)
#define OEKJDCHPKKL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17A0BF90)
#define OEKJDCHPKKL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17A0BA20)
#define OEKJDCHPKKL__CTOR_OFFSET UNITYSDK_OFFSET(0x17A0BD10)

inline static constexpr unsigned int OEKJDCHPKKL_TypeDefinitionIndex = 67422;

class OEKJDCHPKKL : public ::IKCFHPCIPMH
{
public:
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x28
	::KLEAOGNADDK* CLAHLLCAKFL; // 0x30
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKJDCHPKKL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKJDCHPKKL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OEKJDCHPKKL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKJDCHPKKL_BNAEBGCGAEL_OFFSET))(this);
	}
};
