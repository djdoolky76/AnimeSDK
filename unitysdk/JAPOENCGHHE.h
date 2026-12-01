#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define JAPOENCGHHE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19EB72C0)
#define JAPOENCGHHE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19EB7820)
#define JAPOENCGHHE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19EB74C0)
#define JAPOENCGHHE__CTOR_OFFSET UNITYSDK_OFFSET(0x19EB76A0)

inline static constexpr unsigned int JAPOENCGHHE_TypeDefinitionIndex = 78959;

class JAPOENCGHHE : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* IFGJFGKJKAC; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* IGGCKHIBDHJ; // 0x30
	::PALBHFKANAL_1<::System::Int32>* NHDAGKFBOBH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAPOENCGHHE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAPOENCGHHE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JAPOENCGHHE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAPOENCGHHE_BNAEBGCGAEL_OFFSET))(this);
	}
};
