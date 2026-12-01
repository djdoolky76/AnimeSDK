#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NHEGMFFOMDN;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define KABLIHNDJFP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18F2AF20)
#define KABLIHNDJFP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18F2B280)
#define KABLIHNDJFP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18F2AFF0)
#define KABLIHNDJFP__CTOR_OFFSET UNITYSDK_OFFSET(0x18F2B1D0)

inline static constexpr unsigned int KABLIHNDJFP_TypeDefinitionIndex = 76883;

class KABLIHNDJFP : public ::JAIDAAPFAGC
{
public:
	::NHEGMFFOMDN* CGBJNGAOGFJ; // 0x18
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KABLIHNDJFP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KABLIHNDJFP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KABLIHNDJFP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KABLIHNDJFP_BNAEBGCGAEL_OFFSET))(this);
	}
};
