#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define NIJHDHOGOJE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1521C430)
#define NIJHDHOGOJE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1521CBA0)
#define NIJHDHOGOJE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1521C570)
#define NIJHDHOGOJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1521CAA0)

inline static constexpr unsigned int NIJHDHOGOJE_TypeDefinitionIndex = 84276;

class NIJHDHOGOJE : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::PALBHFKANAL_1<::System::String*>* DNBAGBHBEME; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIJHDHOGOJE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIJHDHOGOJE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NIJHDHOGOJE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIJHDHOGOJE_BNAEBGCGAEL_OFFSET))(this);
	}
};
