#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define FCCCEDOHADH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1571ADD0)
#define FCCCEDOHADH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1571B330)
#define FCCCEDOHADH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1571AEA0)
#define FCCCEDOHADH__CTOR_OFFSET UNITYSDK_OFFSET(0x1571B240)

inline static constexpr unsigned int FCCCEDOHADH_TypeDefinitionIndex = 78050;

class FCCCEDOHADH : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* BHGJKKICAIC; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCCEDOHADH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCCEDOHADH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FCCCEDOHADH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCCEDOHADH_BNAEBGCGAEL_OFFSET))(this);
	}
};
