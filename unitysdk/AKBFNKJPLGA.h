#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define AKBFNKJPLGA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14C44D60)
#define AKBFNKJPLGA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14C45460)
#define AKBFNKJPLGA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14C44EA0)
#define AKBFNKJPLGA__CTOR_OFFSET UNITYSDK_OFFSET(0x14C45360)

inline static constexpr unsigned int AKBFNKJPLGA_TypeDefinitionIndex = 84893;

class AKBFNKJPLGA : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBFNKJPLGA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBFNKJPLGA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AKBFNKJPLGA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBFNKJPLGA_BNAEBGCGAEL_OFFSET))(this);
	}
};
