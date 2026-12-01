#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define CACELGOFFHO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14230090)
#define CACELGOFFHO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x142303A0)
#define CACELGOFFHO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x142301D0)
#define CACELGOFFHO__CTOR_OFFSET UNITYSDK_OFFSET(0x142302A0)

inline static constexpr unsigned int CACELGOFFHO_TypeDefinitionIndex = 84102;

class CACELGOFFHO : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::Single>* KHBFPFOJDJC; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CACELGOFFHO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CACELGOFFHO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CACELGOFFHO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CACELGOFFHO_BNAEBGCGAEL_OFFSET))(this);
	}
};
