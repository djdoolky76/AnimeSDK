#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define CGHGAFICDNP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15E57110)
#define CGHGAFICDNP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15E576D0)
#define CGHGAFICDNP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15E571F0)
#define CGHGAFICDNP__CTOR_OFFSET UNITYSDK_OFFSET(0x15E575E0)

inline static constexpr unsigned int CGHGAFICDNP_TypeDefinitionIndex = 60225;

class CGHGAFICDNP : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* IAPJFAHFDOB; // 0x28
	::PALBHFKANAL_1<::System::Int32>* BGIPPGPLNNI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGHGAFICDNP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGHGAFICDNP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CGHGAFICDNP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGHGAFICDNP_BNAEBGCGAEL_OFFSET))(this);
	}
};
