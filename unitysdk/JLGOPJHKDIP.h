#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define JLGOPJHKDIP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17922210)
#define JLGOPJHKDIP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17922890)
#define JLGOPJHKDIP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17922410)
#define JLGOPJHKDIP__CTOR_OFFSET UNITYSDK_OFFSET(0x17922710)

inline static constexpr unsigned int JLGOPJHKDIP_TypeDefinitionIndex = 80201;

class JLGOPJHKDIP : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Single>* LFHEBCNDGJP; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* BJACDALFCKP; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* BEKGIEENBFO; // 0x30
	::KLEAOGNADDK* CODNAKKAIEC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGOPJHKDIP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGOPJHKDIP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JLGOPJHKDIP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGOPJHKDIP_BNAEBGCGAEL_OFFSET))(this);
	}
};
