#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define LDJAMEDIPMM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x180C69F0)
#define LDJAMEDIPMM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x180C7020)
#define LDJAMEDIPMM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x180C6BA0)
#define LDJAMEDIPMM__CTOR_OFFSET UNITYSDK_OFFSET(0x180C6EE0)

inline static constexpr unsigned int LDJAMEDIPMM_TypeDefinitionIndex = 66858;

class LDJAMEDIPMM : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJAMEDIPMM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJAMEDIPMM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LDJAMEDIPMM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDJAMEDIPMM_BNAEBGCGAEL_OFFSET))(this);
	}
};
