#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define LJHFINPJNKL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14DBEC30)
#define LJHFINPJNKL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14DBEF50)
#define LJHFINPJNKL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14DBECC0)
#define LJHFINPJNKL__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBEEB0)

inline static constexpr unsigned int LJHFINPJNKL_TypeDefinitionIndex = 47188;

class LJHFINPJNKL : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJHFINPJNKL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJHFINPJNKL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LJHFINPJNKL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJHFINPJNKL_BNAEBGCGAEL_OFFSET))(this);
	}
};
