#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define LCDKOOPHBIF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x159760C0)
#define LCDKOOPHBIF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15976740)
#define LCDKOOPHBIF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x159762C0)
#define LCDKOOPHBIF__CTOR_OFFSET UNITYSDK_OFFSET(0x159765C0)

inline static constexpr unsigned int LCDKOOPHBIF_TypeDefinitionIndex = 84596;

class LCDKOOPHBIF : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Single>* LFHEBCNDGJP; // 0x18
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* BJACDALFCKP; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* BEKGIEENBFO; // 0x30
	::KLEAOGNADDK* CODNAKKAIEC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCDKOOPHBIF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCDKOOPHBIF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LCDKOOPHBIF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCDKOOPHBIF_BNAEBGCGAEL_OFFSET))(this);
	}
};
