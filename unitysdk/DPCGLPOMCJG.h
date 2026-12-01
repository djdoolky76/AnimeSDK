#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DPCGLPOMCJG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1554EDA0)
#define DPCGLPOMCJG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1554F3A0)
#define DPCGLPOMCJG_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1554F030)
#define DPCGLPOMCJG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1554EFA0)
#define DPCGLPOMCJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1554F220)

inline static constexpr unsigned int DPCGLPOMCJG_TypeDefinitionIndex = 43893;

class DPCGLPOMCJG : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* MBCFCPAAOIG; // 0x20
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x30
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPCGLPOMCJG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPCGLPOMCJG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DPCGLPOMCJG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DPCGLPOMCJG_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPCGLPOMCJG_BNAEBGCGAEL_OFFSET))(this);
	}
};
