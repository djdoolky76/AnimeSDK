#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define AHDBDMPKHGM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x146AFB10)
#define AHDBDMPKHGM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x146B0100)
#define AHDBDMPKHGM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x146AFC50)
#define AHDBDMPKHGM__CTOR_OFFSET UNITYSDK_OFFSET(0x146B0000)

inline static constexpr unsigned int AHDBDMPKHGM_TypeDefinitionIndex = 83006;

class AHDBDMPKHGM : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHDBDMPKHGM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHDBDMPKHGM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AHDBDMPKHGM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHDBDMPKHGM_BNAEBGCGAEL_OFFSET))(this);
	}
};
