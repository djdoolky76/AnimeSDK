#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GKOLDBHEMGM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17CA21E0)
#define GKOLDBHEMGM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17CA2800)
#define GKOLDBHEMGM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17CA23E0)
#define GKOLDBHEMGM__CTOR_OFFSET UNITYSDK_OFFSET(0x17CA2630)

inline static constexpr unsigned int GKOLDBHEMGM_TypeDefinitionIndex = 56094;

class GKOLDBHEMGM : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* HIMIOMGHOAF; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::System::String*>* FLJGEFFJPBL; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x30
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKOLDBHEMGM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKOLDBHEMGM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GKOLDBHEMGM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKOLDBHEMGM_BNAEBGCGAEL_OFFSET))(this);
	}
};
