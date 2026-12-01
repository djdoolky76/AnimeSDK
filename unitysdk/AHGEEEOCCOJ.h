#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/JJDGCGGPIGD.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define AHGEEEOCCOJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1CE79C70)
#define AHGEEEOCCOJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1CE7A950)
#define AHGEEEOCCOJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1CE79E20)
#define AHGEEEOCCOJ_PONBOADAJIJ_OFFSET UNITYSDK_OFFSET(0x1CE7A770)
#define AHGEEEOCCOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE7A7C0)

inline static constexpr unsigned int AHGEEEOCCOJ_TypeDefinitionIndex = 54255;

class AHGEEEOCCOJ : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* PEJFADHCDOK; // 0x18
	::KLEAOGNADDK* DJKKJNILJBO; // 0x20
	::PALBHFKANAL_1<::System::Int32>* PJEHKFOEPEJ; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHGEEEOCCOJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHGEEEOCCOJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AHGEEEOCCOJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHGEEEOCCOJ_BNAEBGCGAEL_OFFSET))(this);
	}

	::JJDGCGGPIGD PONBOADAJIJ()
	{
		return ((::JJDGCGGPIGD(*)(::PVOID))((::PBYTE)hIl2Cpp + AHGEEEOCCOJ_PONBOADAJIJ_OFFSET))(this);
	}
};
