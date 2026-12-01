#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define ABKANGEILMM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1576D940)
#define ABKANGEILMM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1576DFD0)
#define ABKANGEILMM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1576DB40)
#define ABKANGEILMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1576DE00)

inline static constexpr unsigned int ABKANGEILMM_TypeDefinitionIndex = 45905;

class ABKANGEILMM : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::Int32>* LDLGCFOBBJO; // 0x20
	::PALBHFKANAL_1<::System::String*>* JMICGNLGHAA; // 0x28
	::KLEAOGNADDK* KEEFEKFBIMA; // 0x30
	::KLEAOGNADDK* CODNAKKAIEC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABKANGEILMM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABKANGEILMM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ABKANGEILMM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABKANGEILMM_BNAEBGCGAEL_OFFSET))(this);
	}
};
