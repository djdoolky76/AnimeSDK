#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
template <typename T> class PALBHFKANAL_1;

#define HGEPJELPPML_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15C9E400)
#define HGEPJELPPML_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15C9E6D0)
#define HGEPJELPPML_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15C9E4E0)
#define HGEPJELPPML__CTOR_OFFSET UNITYSDK_OFFSET(0x15C9E630)

inline static constexpr unsigned int HGEPJELPPML_TypeDefinitionIndex = 93389;

class HGEPJELPPML : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::Int32>* ODBCFJKIICD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGEPJELPPML__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGEPJELPPML_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HGEPJELPPML_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGEPJELPPML_BNAEBGCGAEL_OFFSET))(this);
	}
};
