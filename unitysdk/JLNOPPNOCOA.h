#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define JLNOPPNOCOA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C3E3290)
#define JLNOPPNOCOA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C3E38C0)
#define JLNOPPNOCOA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C3E3490)
#define JLNOPPNOCOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3E3740)

inline static constexpr unsigned int JLNOPPNOCOA_TypeDefinitionIndex = 90498;

class JLNOPPNOCOA : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* DCLGDBGANBN; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::PALBHFKANAL_1<::System::String*>* HOEEBNMLGKO; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLNOPPNOCOA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLNOPPNOCOA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JLNOPPNOCOA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLNOPPNOCOA_BNAEBGCGAEL_OFFSET))(this);
	}
};
