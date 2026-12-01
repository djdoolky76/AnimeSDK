#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHBLJNKFAIG.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define ODIEMPNFPNG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x148921F0)
#define ODIEMPNFPNG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14892450)
#define ODIEMPNFPNG_CIJMKGEFJLL_OFFSET UNITYSDK_OFFSET(0x14892330)
#define ODIEMPNFPNG_DNHOINHPPNP_OFFSET UNITYSDK_OFFSET(0x14892340)
#define ODIEMPNFPNG__CTOR_OFFSET UNITYSDK_OFFSET(0x14892350)

inline static constexpr unsigned int ODIEMPNFPNG_TypeDefinitionIndex = 75918;

class ODIEMPNFPNG : public ::FHBLJNKFAIG
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::PALBHFKANAL_1<::System::Int32>* DHEKABCENNM; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIEMPNFPNG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIEMPNFPNG_BHFHBKGLGOL_OFFSET))(this);
	}

	::PALBHFKANAL_1<::System::Int32>* CIJMKGEFJLL()
	{
		return ((::PALBHFKANAL_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIEMPNFPNG_CIJMKGEFJLL_OFFSET))(this);
	}

	::KLEAOGNADDK* DNHOINHPPNP()
	{
		return ((::KLEAOGNADDK*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIEMPNFPNG_DNHOINHPPNP_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIEMPNFPNG_BNAEBGCGAEL_OFFSET))(this);
	}
};
