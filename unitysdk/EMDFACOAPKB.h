#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define EMDFACOAPKB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x156D6350)
#define EMDFACOAPKB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x156D6730)
#define EMDFACOAPKB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x156D6420)
#define EMDFACOAPKB__CTOR_OFFSET UNITYSDK_OFFSET(0x156D6640)

inline static constexpr unsigned int EMDFACOAPKB_TypeDefinitionIndex = 69290;

class EMDFACOAPKB : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x18
	::PALBHFKANAL_1<::System::Int32>* HAIIHPCMOAB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMDFACOAPKB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMDFACOAPKB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EMDFACOAPKB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMDFACOAPKB_BNAEBGCGAEL_OFFSET))(this);
	}
};
