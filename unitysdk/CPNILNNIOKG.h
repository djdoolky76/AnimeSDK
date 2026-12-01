#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define CPNILNNIOKG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x191DE7F0)
#define CPNILNNIOKG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x191DE980)
#define CPNILNNIOKG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x191DE880)
#define CPNILNNIOKG__CTOR_OFFSET UNITYSDK_OFFSET(0x191DE8E0)

inline static constexpr unsigned int CPNILNNIOKG_TypeDefinitionIndex = 92976;

class CPNILNNIOKG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* IOMIACHGNKE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNILNNIOKG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNILNNIOKG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CPNILNNIOKG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNILNNIOKG_BNAEBGCGAEL_OFFSET))(this);
	}
};
