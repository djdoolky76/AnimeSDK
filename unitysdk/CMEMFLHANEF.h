#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class OFIBAGJPNKP;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define CMEMFLHANEF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13964C50)
#define CMEMFLHANEF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13965110)
#define CMEMFLHANEF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13964DA0)
#define CMEMFLHANEF__CTOR_OFFSET UNITYSDK_OFFSET(0x13965010)

inline static constexpr unsigned int CMEMFLHANEF_TypeDefinitionIndex = 91554;

class CMEMFLHANEF : public ::IKCFHPCIPMH
{
public:
	::OFIBAGJPNKP* HPMHBDJDINP; // 0x28
	::KELKHOPINGK_1<::System::String*>* IPKKAJKDDEB; // 0x30
	::PALBHFKANAL_1<::System::String*>* GACPNPBOCBI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMEMFLHANEF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMEMFLHANEF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CMEMFLHANEF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMEMFLHANEF_BNAEBGCGAEL_OFFSET))(this);
	}
};
