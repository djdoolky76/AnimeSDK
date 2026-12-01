#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define CGAFPDHEMLC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1849F580)
#define CGAFPDHEMLC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1849FDB0)
#define CGAFPDHEMLC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1849F650)
#define CGAFPDHEMLC__CTOR_OFFSET UNITYSDK_OFFSET(0x1849FCC0)

inline static constexpr unsigned int CGAFPDHEMLC_TypeDefinitionIndex = 42079;

class CGAFPDHEMLC : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* PNJIGCJGKIB; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGAFPDHEMLC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGAFPDHEMLC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CGAFPDHEMLC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGAFPDHEMLC_BNAEBGCGAEL_OFFSET))(this);
	}
};
