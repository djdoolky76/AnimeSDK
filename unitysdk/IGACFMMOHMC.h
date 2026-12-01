#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define IGACFMMOHMC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16597790)
#define IGACFMMOHMC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16597E40)
#define IGACFMMOHMC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16597940)
#define IGACFMMOHMC__CTOR_OFFSET UNITYSDK_OFFSET(0x16597D00)

inline static constexpr unsigned int IGACFMMOHMC_TypeDefinitionIndex = 50251;

class IGACFMMOHMC : public ::JAIDAAPFAGC
{
public:
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* KBLPNFMFLHC; // 0x20
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGACFMMOHMC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGACFMMOHMC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IGACFMMOHMC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGACFMMOHMC_BNAEBGCGAEL_OFFSET))(this);
	}
};
