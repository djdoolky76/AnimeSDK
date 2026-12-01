#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define AKDPKHPPMAK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15792890)
#define AKDPKHPPMAK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x157930D0)
#define AKDPKHPPMAK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15792AF0)
#define AKDPKHPPMAK__CTOR_OFFSET UNITYSDK_OFFSET(0x15792E50)

inline static constexpr unsigned int AKDPKHPPMAK_TypeDefinitionIndex = 44047;

class AKDPKHPPMAK : public ::JAIDAAPFAGC
{
public:
	::NAKBMNEBOEM* OJLELONPGPC; // 0x18
	::NAKBMNEBOEM* OKCLAJHDBDE; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::NAKBMNEBOEM* JKPDNGBDLHP; // 0x30
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x38
	::PALBHFKANAL_1<::System::String*>* JLMIFOOANGE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDPKHPPMAK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDPKHPPMAK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AKDPKHPPMAK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDPKHPPMAK_BNAEBGCGAEL_OFFSET))(this);
	}
};
