#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define HFDHDHAKLDP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x178B5540)
#define HFDHDHAKLDP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x178B5A80)
#define HFDHDHAKLDP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x178B5680)
#define HFDHDHAKLDP__CTOR_OFFSET UNITYSDK_OFFSET(0x178B5980)

inline static constexpr unsigned int HFDHDHAKLDP_TypeDefinitionIndex = 69796;

class HFDHDHAKLDP : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFDHDHAKLDP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFDHDHAKLDP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HFDHDHAKLDP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFDHDHAKLDP_BNAEBGCGAEL_OFFSET))(this);
	}
};
