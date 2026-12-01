#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define HIOGDJAEPEH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x11B78850)
#define HIOGDJAEPEH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x11B78D60)
#define HIOGDJAEPEH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x11B78990)
#define HIOGDJAEPEH__CTOR_OFFSET UNITYSDK_OFFSET(0x11B78C60)

inline static constexpr unsigned int HIOGDJAEPEH_TypeDefinitionIndex = 39658;

class HIOGDJAEPEH : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::PALBHFKANAL_1<::System::String*>* MIEDFBHINEG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIOGDJAEPEH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIOGDJAEPEH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HIOGDJAEPEH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIOGDJAEPEH_BNAEBGCGAEL_OFFSET))(this);
	}
};
