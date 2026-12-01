#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define NBHCPCFMEAH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14E8EEC0)
#define NBHCPCFMEAH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14E8F290)
#define NBHCPCFMEAH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14E8F000)
#define NBHCPCFMEAH__CTOR_OFFSET UNITYSDK_OFFSET(0x14E8F190)

inline static constexpr unsigned int NBHCPCFMEAH_TypeDefinitionIndex = 57089;

class NBHCPCFMEAH : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* ADLMNNKEEOC; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHCPCFMEAH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHCPCFMEAH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NBHCPCFMEAH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHCPCFMEAH_BNAEBGCGAEL_OFFSET))(this);
	}
};
