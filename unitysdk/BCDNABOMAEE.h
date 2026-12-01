#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define BCDNABOMAEE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13728510)
#define BCDNABOMAEE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x137287C0)
#define BCDNABOMAEE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x137285E0)
#define BCDNABOMAEE__CTOR_OFFSET UNITYSDK_OFFSET(0x13728720)

inline static constexpr unsigned int BCDNABOMAEE_TypeDefinitionIndex = 45887;

class BCDNABOMAEE : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDNABOMAEE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDNABOMAEE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BCDNABOMAEE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDNABOMAEE_BNAEBGCGAEL_OFFSET))(this);
	}
};
