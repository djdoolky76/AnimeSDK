#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define IPEHCLLDNMO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x146FF470)
#define IPEHCLLDNMO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x146FFB30)
#define IPEHCLLDNMO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x146FF670)
#define IPEHCLLDNMO__CTOR_OFFSET UNITYSDK_OFFSET(0x146FF960)

inline static constexpr unsigned int IPEHCLLDNMO_TypeDefinitionIndex = 44250;

class IPEHCLLDNMO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* KPKKNBAOBLA; // 0x18
	::NAKBMNEBOEM* PEJFADHCDOK; // 0x20
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30
	::KLEAOGNADDK* CODNAKKAIEC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEHCLLDNMO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEHCLLDNMO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IPEHCLLDNMO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEHCLLDNMO_BNAEBGCGAEL_OFFSET))(this);
	}
};
