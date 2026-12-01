#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define NKEMNBJHEBE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x11EF23B0)
#define NKEMNBJHEBE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x11EF25E0)
#define NKEMNBJHEBE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x11EF2440)
#define NKEMNBJHEBE__CTOR_OFFSET UNITYSDK_OFFSET(0x11EF2540)

inline static constexpr unsigned int NKEMNBJHEBE_TypeDefinitionIndex = 69780;

class NKEMNBJHEBE : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::Foundation::ViewObject::ViewObjectHandle>* EHIBBGJFKEI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKEMNBJHEBE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKEMNBJHEBE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NKEMNBJHEBE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKEMNBJHEBE_BNAEBGCGAEL_OFFSET))(this);
	}
};
