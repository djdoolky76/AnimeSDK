#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define PINJJKOAMMN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x195A2C50)
#define PINJJKOAMMN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x195A3140)
#define PINJJKOAMMN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x195A2D90)
#define PINJJKOAMMN__CTOR_OFFSET UNITYSDK_OFFSET(0x195A3030)

inline static constexpr unsigned int PINJJKOAMMN_TypeDefinitionIndex = 68732;

class PINJJKOAMMN : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* DCGOHCBACGA; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PINJJKOAMMN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PINJJKOAMMN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PINJJKOAMMN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PINJJKOAMMN_BNAEBGCGAEL_OFFSET))(this);
	}
};
