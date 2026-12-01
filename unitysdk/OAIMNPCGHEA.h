#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define OAIMNPCGHEA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12A5C510)
#define OAIMNPCGHEA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12A5CD30)
#define OAIMNPCGHEA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12A5C6C0)
#define OAIMNPCGHEA__CTOR_OFFSET UNITYSDK_OFFSET(0x12A5CBD0)

inline static constexpr unsigned int OAIMNPCGHEA_TypeDefinitionIndex = 48668;

class OAIMNPCGHEA : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::String*>* AEGDFBBFIDH; // 0x18
	::KELKHOPINGK_1<::System::String*>* OCFHNKNMJBI; // 0x20
	::KELKHOPINGK_1<::System::Int32>* DGMFGGGJCGH; // 0x28
	::PALBHFKANAL_1<::System::Int32>* GLLFFBJLCLH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAIMNPCGHEA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAIMNPCGHEA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OAIMNPCGHEA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAIMNPCGHEA_BNAEBGCGAEL_OFFSET))(this);
	}
};
