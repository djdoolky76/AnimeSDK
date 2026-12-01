#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define HOBNNOKAPAO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18A12890)
#define HOBNNOKAPAO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18A12CE0)
#define HOBNNOKAPAO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18A12A40)
#define HOBNNOKAPAO__CTOR_OFFSET UNITYSDK_OFFSET(0x18A12BA0)

inline static constexpr unsigned int HOBNNOKAPAO_TypeDefinitionIndex = 81874;

class HOBNNOKAPAO : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* JOKAMPAPEIF; // 0x28
	::PALBHFKANAL_1<::System::Int32>* IDNGBENLNPA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOBNNOKAPAO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOBNNOKAPAO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HOBNNOKAPAO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOBNNOKAPAO_BNAEBGCGAEL_OFFSET))(this);
	}
};
