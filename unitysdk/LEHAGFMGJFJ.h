#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class AHNJBNDLOOC;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define LEHAGFMGJFJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12652D70)
#define LEHAGFMGJFJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12653450)
#define LEHAGFMGJFJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12652E50)
#define LEHAGFMGJFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x126533A0)

inline static constexpr unsigned int LEHAGFMGJFJ_TypeDefinitionIndex = 73689;

class LEHAGFMGJFJ : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* COLGGBKFMPH; // 0x28
	::AHNJBNDLOOC* OPOFDMMLMAN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHAGFMGJFJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHAGFMGJFJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LEHAGFMGJFJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHAGFMGJFJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
