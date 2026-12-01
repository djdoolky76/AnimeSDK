#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define CBFOBPLIECE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15E3EAF0)
#define CBFOBPLIECE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15E3EED0)
#define CBFOBPLIECE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15E3EB80)
#define CBFOBPLIECE__CTOR_OFFSET UNITYSDK_OFFSET(0x15E3EE30)

inline static constexpr unsigned int CBFOBPLIECE_TypeDefinitionIndex = 49790;

class CBFOBPLIECE : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBFOBPLIECE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBFOBPLIECE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CBFOBPLIECE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBFOBPLIECE_BNAEBGCGAEL_OFFSET))(this);
	}
};
