#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define APPFLGEMPMO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1383B030)
#define APPFLGEMPMO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1383B4F0)
#define APPFLGEMPMO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1383B1E0)
#define APPFLGEMPMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1383B3B0)

inline static constexpr unsigned int APPFLGEMPMO_TypeDefinitionIndex = 83997;

class APPFLGEMPMO : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::PALBHFKANAL_1<::System::Int32>* OGPIDPAGOJP; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* LPECFDGMHKK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APPFLGEMPMO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APPFLGEMPMO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + APPFLGEMPMO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APPFLGEMPMO_BNAEBGCGAEL_OFFSET))(this);
	}
};
