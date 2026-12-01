#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define HOCKONHFPML_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1601B3E0)
#define HOCKONHFPML_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1601B690)
#define HOCKONHFPML_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1601B470)
#define HOCKONHFPML__CTOR_OFFSET UNITYSDK_OFFSET(0x1601B5F0)

inline static constexpr unsigned int HOCKONHFPML_TypeDefinitionIndex = 49321;

class HOCKONHFPML : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Boolean>* MHJDMJCHCHE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCKONHFPML__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCKONHFPML_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HOCKONHFPML_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOCKONHFPML_BNAEBGCGAEL_OFFSET))(this);
	}
};
