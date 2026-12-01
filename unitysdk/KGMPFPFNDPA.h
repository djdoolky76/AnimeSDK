#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define KGMPFPFNDPA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17E70B40)
#define KGMPFPFNDPA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17E70EB0)
#define KGMPFPFNDPA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17E70BD0)
#define KGMPFPFNDPA__CTOR_OFFSET UNITYSDK_OFFSET(0x17E70E10)

inline static constexpr unsigned int KGMPFPFNDPA_TypeDefinitionIndex = 90852;

class KGMPFPFNDPA : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* KOEOLFHIMBN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGMPFPFNDPA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGMPFPFNDPA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KGMPFPFNDPA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGMPFPFNDPA_BNAEBGCGAEL_OFFSET))(this);
	}
};
