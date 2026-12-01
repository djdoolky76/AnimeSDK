#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define MOBLFLJBFBH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x144EA560)
#define MOBLFLJBFBH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x144EAA80)
#define MOBLFLJBFBH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x144EA760)
#define MOBLFLJBFBH__CTOR_OFFSET UNITYSDK_OFFSET(0x144EA900)

inline static constexpr unsigned int MOBLFLJBFBH_TypeDefinitionIndex = 53249;

class MOBLFLJBFBH : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* KFBECLJIIMC; // 0x18
	::PALBHFKANAL_1<::System::Int32>* LEAKIMOLBCD; // 0x20
	::PALBHFKANAL_1<::System::Int32>* FMEFKPDOHFH; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30
	::KLEAOGNADDK* CODNAKKAIEC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBLFLJBFBH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBLFLJBFBH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MOBLFLJBFBH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBLFLJBFBH_BNAEBGCGAEL_OFFSET))(this);
	}
};
