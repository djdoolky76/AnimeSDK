#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOHJFJNGLLE.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define FLOHONOAOMA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1987EDC0)
#define FLOHONOAOMA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1987F020)
#define FLOHONOAOMA_CIJMKGEFJLL_OFFSET UNITYSDK_OFFSET(0x1987EF00)
#define FLOHONOAOMA_DNHOINHPPNP_OFFSET UNITYSDK_OFFSET(0x1987EF10)
#define FLOHONOAOMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1987EF20)

inline static constexpr unsigned int FLOHONOAOMA_TypeDefinitionIndex = 90964;

class FLOHONOAOMA : public ::KOHJFJNGLLE
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::PALBHFKANAL_1<::System::Int32>* DHEKABCENNM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOHONOAOMA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOHONOAOMA_BHFHBKGLGOL_OFFSET))(this);
	}

	::PALBHFKANAL_1<::System::Int32>* CIJMKGEFJLL()
	{
		return ((::PALBHFKANAL_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOHONOAOMA_CIJMKGEFJLL_OFFSET))(this);
	}

	::KLEAOGNADDK* DNHOINHPPNP()
	{
		return ((::KLEAOGNADDK*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOHONOAOMA_DNHOINHPPNP_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLOHONOAOMA_BNAEBGCGAEL_OFFSET))(this);
	}
};
