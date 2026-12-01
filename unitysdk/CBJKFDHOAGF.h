#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define CBJKFDHOAGF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1B58B180)
#define CBJKFDHOAGF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1B58B5F0)
#define CBJKFDHOAGF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1B58B260)
#define CBJKFDHOAGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1B58B4E0)

inline static constexpr unsigned int CBJKFDHOAGF_TypeDefinitionIndex = 95956;

class CBJKFDHOAGF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* FPEAMONAAGJ; // 0x28
	::NAKBMNEBOEM* FEKKDKCOIDD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBJKFDHOAGF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBJKFDHOAGF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CBJKFDHOAGF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBJKFDHOAGF_BNAEBGCGAEL_OFFSET))(this);
	}
};
