#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define OBFMEOJBILL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15029110)
#define OBFMEOJBILL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15029580)
#define OBFMEOJBILL_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x150292C0)
#define OBFMEOJBILL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15029250)
#define OBFMEOJBILL__CTOR_OFFSET UNITYSDK_OFFSET(0x15029480)

inline static constexpr unsigned int OBFMEOJBILL_TypeDefinitionIndex = 81150;

class OBFMEOJBILL : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBFMEOJBILL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBFMEOJBILL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OBFMEOJBILL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OBFMEOJBILL_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBFMEOJBILL_BNAEBGCGAEL_OFFSET))(this);
	}
};
