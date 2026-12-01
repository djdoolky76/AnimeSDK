#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define JOEJBKFPPHB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1A0B9620)
#define JOEJBKFPPHB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1A0B9A00)
#define JOEJBKFPPHB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1A0B9700)
#define JOEJBKFPPHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0B9910)

inline static constexpr unsigned int JOEJBKFPPHB_TypeDefinitionIndex = 83432;

class JOEJBKFPPHB : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Boolean>* PLDKGEJEAPD; // 0x28
	::KELKHOPINGK_1<::System::Int32>* PJEHKFOEPEJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOEJBKFPPHB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOEJBKFPPHB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JOEJBKFPPHB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOEJBKFPPHB_BNAEBGCGAEL_OFFSET))(this);
	}
};
