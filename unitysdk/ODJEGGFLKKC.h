#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define ODJEGGFLKKC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x148924E0)
#define ODJEGGFLKKC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14892CE0)
#define ODJEGGFLKKC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x148927A0)
#define ODJEGGFLKKC__CTOR_OFFSET UNITYSDK_OFFSET(0x14892A60)

inline static constexpr unsigned int ODJEGGFLKKC_TypeDefinitionIndex = 61704;

class ODJEGGFLKKC : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* IOJDAPGCDFO; // 0x18
	::PALBHFKANAL_1<::System::Int32>* AIPADILDJEB; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30
	::PALBHFKANAL_1<::System::Int32>* BDFGLENFAPJ; // 0x38
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x40
	::NAKBMNEBOEM* FBGHFKOFOGJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJEGGFLKKC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJEGGFLKKC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ODJEGGFLKKC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODJEGGFLKKC_BNAEBGCGAEL_OFFSET))(this);
	}
};
