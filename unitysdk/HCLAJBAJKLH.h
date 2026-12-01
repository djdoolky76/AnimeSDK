#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define HCLAJBAJKLH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15FE7D20)
#define HCLAJBAJKLH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15FE8100)
#define HCLAJBAJKLH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15FE7E00)
#define HCLAJBAJKLH__CTOR_OFFSET UNITYSDK_OFFSET(0x15FE8010)

inline static constexpr unsigned int HCLAJBAJKLH_TypeDefinitionIndex = 73600;

class HCLAJBAJKLH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Single>* FKJAFDECPOB; // 0x28
	::PALBHFKANAL_1<::System::String*>* GJHMFCHHFBI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLAJBAJKLH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLAJBAJKLH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HCLAJBAJKLH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLAJBAJKLH_BNAEBGCGAEL_OFFSET))(this);
	}
};
