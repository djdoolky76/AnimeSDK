#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define AINKMNJFFHJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1517EFD0)
#define AINKMNJFFHJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1517F610)
#define AINKMNJFFHJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1517F1D0)
#define AINKMNJFFHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1517F440)

inline static constexpr unsigned int AINKMNJFFHJ_TypeDefinitionIndex = 65063;

class AINKMNJFFHJ : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x20
	::PALBHFKANAL_1<::System::Boolean>* JKHOHCJNDJL; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30
	::PALBHFKANAL_1<::System::Int32>* INPKKKCABOG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AINKMNJFFHJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AINKMNJFFHJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AINKMNJFFHJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AINKMNJFFHJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
