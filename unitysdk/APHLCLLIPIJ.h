#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define APHLCLLIPIJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1371F150)
#define APHLCLLIPIJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1371F4B0)
#define APHLCLLIPIJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1371F220)
#define APHLCLLIPIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1371F3C0)

inline static constexpr unsigned int APHLCLLIPIJ_TypeDefinitionIndex = 82586;

class APHLCLLIPIJ : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* PENEEKIKPKB; // 0x18
	::PALBHFKANAL_1<::System::Int32>* PLEGEAKOAGF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APHLCLLIPIJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APHLCLLIPIJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + APHLCLLIPIJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APHLCLLIPIJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
