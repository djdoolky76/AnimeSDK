#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define CNKOCPNFHPI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17638C70)
#define CNKOCPNFHPI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17638FE0)
#define CNKOCPNFHPI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17638D00)
#define CNKOCPNFHPI__CTOR_OFFSET UNITYSDK_OFFSET(0x17638F40)

inline static constexpr unsigned int CNKOCPNFHPI_TypeDefinitionIndex = 69776;

class CNKOCPNFHPI : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKOCPNFHPI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKOCPNFHPI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CNKOCPNFHPI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKOCPNFHPI_BNAEBGCGAEL_OFFSET))(this);
	}
};
