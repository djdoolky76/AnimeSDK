#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define NELKMKLILJL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1354A260)
#define NELKMKLILJL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1354ABD0)
#define NELKMKLILJL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1354A3B0)
#define NELKMKLILJL__CTOR_OFFSET UNITYSDK_OFFSET(0x1354AA80)

inline static constexpr unsigned int NELKMKLILJL_TypeDefinitionIndex = 70142;

class NELKMKLILJL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x28
	::KELKHOPINGK_1<::System::Int32>* MLOADALLAIG; // 0x30
	::NAKBMNEBOEM* EJNNMGFHACL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NELKMKLILJL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NELKMKLILJL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NELKMKLILJL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NELKMKLILJL_BNAEBGCGAEL_OFFSET))(this);
	}
};
