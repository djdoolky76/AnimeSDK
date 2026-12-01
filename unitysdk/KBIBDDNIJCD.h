#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define KBIBDDNIJCD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16B7E690)
#define KBIBDDNIJCD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16B7EA30)
#define KBIBDDNIJCD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16B7E7D0)
#define KBIBDDNIJCD__CTOR_OFFSET UNITYSDK_OFFSET(0x16B7E930)

inline static constexpr unsigned int KBIBDDNIJCD_TypeDefinitionIndex = 94534;

class KBIBDDNIJCD : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* JBBDNAEAOPJ; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIBDDNIJCD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIBDDNIJCD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KBIBDDNIJCD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBIBDDNIJCD_BNAEBGCGAEL_OFFSET))(this);
	}
};
