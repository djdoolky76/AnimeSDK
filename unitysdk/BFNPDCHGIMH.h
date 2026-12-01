#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BFNPDCHGIMH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1833A610)
#define BFNPDCHGIMH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1833AE50)
#define BFNPDCHGIMH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1833A820)
#define BFNPDCHGIMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1833AC40)

inline static constexpr unsigned int BFNPDCHGIMH_TypeDefinitionIndex = 43870;

class BFNPDCHGIMH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* KNCLHKKCFDC; // 0x28
	::PALBHFKANAL_1<::System::String*>* GIJADOHPIFN; // 0x30
	::PALBHFKANAL_1<::System::Int32>* LKBHIKBABMF; // 0x38
	::KLEAOGNADDK* HOPBAMFEBDI; // 0x40
	::KLEAOGNADDK* INHKHFKIEEO; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNPDCHGIMH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNPDCHGIMH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BFNPDCHGIMH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNPDCHGIMH_BNAEBGCGAEL_OFFSET))(this);
	}
};
