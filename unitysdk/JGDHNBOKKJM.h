#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define JGDHNBOKKJM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x163BBE70)
#define JGDHNBOKKJM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x163BC570)
#define JGDHNBOKKJM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x163BC070)
#define JGDHNBOKKJM__CTOR_OFFSET UNITYSDK_OFFSET(0x163BC3F0)

inline static constexpr unsigned int JGDHNBOKKJM_TypeDefinitionIndex = 89122;

class JGDHNBOKKJM : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* DCNJHKALCIG; // 0x18
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x20
	::KLEAOGNADDK* CMBGOPMGHIE; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::PALBHFKANAL_1<::System::String*>* PEGIMCFBBHM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDHNBOKKJM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDHNBOKKJM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JGDHNBOKKJM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDHNBOKKJM_BNAEBGCGAEL_OFFSET))(this);
	}
};
