#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define PGPBMEOPLGE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18E5D7D0)
#define PGPBMEOPLGE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18E5DD90)
#define PGPBMEOPLGE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18E5D8B0)
#define PGPBMEOPLGE__CTOR_OFFSET UNITYSDK_OFFSET(0x18E5DCA0)

inline static constexpr unsigned int PGPBMEOPLGE_TypeDefinitionIndex = 51258;

class PGPBMEOPLGE : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* IAPJFAHFDOB; // 0x28
	::PALBHFKANAL_1<::System::Int32>* BGIPPGPLNNI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPBMEOPLGE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPBMEOPLGE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PGPBMEOPLGE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPBMEOPLGE_BNAEBGCGAEL_OFFSET))(this);
	}
};
