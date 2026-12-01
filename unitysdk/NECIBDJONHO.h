#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define NECIBDJONHO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12A0E870)
#define NECIBDJONHO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12A0F0B0)
#define NECIBDJONHO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12A0EA20)
#define NECIBDJONHO__CTOR_OFFSET UNITYSDK_OFFSET(0x12A0EF70)

inline static constexpr unsigned int NECIBDJONHO_TypeDefinitionIndex = 62537;

class NECIBDJONHO : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::PALBHFKANAL_1<::System::Int32>* ADKCAPLACGO; // 0x28
	::PALBHFKANAL_1<::System::String*>* KBHMEILBDNK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NECIBDJONHO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NECIBDJONHO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NECIBDJONHO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NECIBDJONHO_BNAEBGCGAEL_OFFSET))(this);
	}
};
