#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define MMOBBAMHJOI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14F80FD0)
#define MMOBBAMHJOI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14F81AD0)
#define MMOBBAMHJOI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14F81230)
#define MMOBBAMHJOI__CTOR_OFFSET UNITYSDK_OFFSET(0x14F81890)

inline static constexpr unsigned int MMOBBAMHJOI_TypeDefinitionIndex = 73958;

class MMOBBAMHJOI : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::KLEAOGNADDK* HIMIOMGHOAF; // 0x30
	::PALBHFKANAL_1<::System::Int32>* OPOFDMMLMAN; // 0x38
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOBBAMHJOI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOBBAMHJOI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MMOBBAMHJOI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMOBBAMHJOI_BNAEBGCGAEL_OFFSET))(this);
	}
};
