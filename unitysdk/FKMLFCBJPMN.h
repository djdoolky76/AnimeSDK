#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class MHGFHLMIJEA;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define FKMLFCBJPMN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17BB1B90)
#define FKMLFCBJPMN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17BB1EC0)
#define FKMLFCBJPMN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17BB1C60)
#define FKMLFCBJPMN__CTOR_OFFSET UNITYSDK_OFFSET(0x17BB1DD0)

inline static constexpr unsigned int FKMLFCBJPMN_TypeDefinitionIndex = 93196;

class FKMLFCBJPMN : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::MHGFHLMIJEA*>* DFJIILFLLOI; // 0x18
	::PALBHFKANAL_1<::System::Int32>* KMEHJEPPGCB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMLFCBJPMN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMLFCBJPMN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FKMLFCBJPMN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMLFCBJPMN_BNAEBGCGAEL_OFFSET))(this);
	}
};
