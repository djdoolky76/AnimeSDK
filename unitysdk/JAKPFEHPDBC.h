#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define JAKPFEHPDBC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19C21E00)
#define JAKPFEHPDBC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19C222A0)
#define JAKPFEHPDBC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19C21F40)
#define JAKPFEHPDBC__CTOR_OFFSET UNITYSDK_OFFSET(0x19C221A0)

inline static constexpr unsigned int JAKPFEHPDBC_TypeDefinitionIndex = 80470;

class JAKPFEHPDBC : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* DGNEAIFBOCN; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKPFEHPDBC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKPFEHPDBC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JAKPFEHPDBC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAKPFEHPDBC_BNAEBGCGAEL_OFFSET))(this);
	}
};
