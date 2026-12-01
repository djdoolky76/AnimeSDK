#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define KKJPDECEABD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1973E8A0)
#define KKJPDECEABD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1973EDB0)
#define KKJPDECEABD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1973E9E0)
#define KKJPDECEABD__CTOR_OFFSET UNITYSDK_OFFSET(0x1973ECB0)

inline static constexpr unsigned int KKJPDECEABD_TypeDefinitionIndex = 89727;

class KKJPDECEABD : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* NPEGMCOPHDD; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJPDECEABD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJPDECEABD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KKJPDECEABD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJPDECEABD_BNAEBGCGAEL_OFFSET))(this);
	}
};
