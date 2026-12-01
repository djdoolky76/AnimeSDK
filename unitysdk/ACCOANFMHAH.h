#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define ACCOANFMHAH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x179A72D0)
#define ACCOANFMHAH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x179A7910)
#define ACCOANFMHAH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x179A7410)
#define ACCOANFMHAH__CTOR_OFFSET UNITYSDK_OFFSET(0x179A7810)

inline static constexpr unsigned int ACCOANFMHAH_TypeDefinitionIndex = 42994;

class ACCOANFMHAH : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x18
	::KLEAOGNADDK* CMBGOPMGHIE; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACCOANFMHAH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACCOANFMHAH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ACCOANFMHAH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACCOANFMHAH_BNAEBGCGAEL_OFFSET))(this);
	}
};
