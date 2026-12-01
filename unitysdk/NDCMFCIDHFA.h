#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define NDCMFCIDHFA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15FBA4F0)
#define NDCMFCIDHFA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15FBAB00)
#define NDCMFCIDHFA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15FBA580)
#define NDCMFCIDHFA__CTOR_OFFSET UNITYSDK_OFFSET(0x15FBAA60)

inline static constexpr unsigned int NDCMFCIDHFA_TypeDefinitionIndex = 52354;

class NDCMFCIDHFA : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* LCDIAHFICCM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCMFCIDHFA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCMFCIDHFA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NDCMFCIDHFA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDCMFCIDHFA_BNAEBGCGAEL_OFFSET))(this);
	}
};
