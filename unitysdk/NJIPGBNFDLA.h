#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define NJIPGBNFDLA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1358A4E0)
#define NJIPGBNFDLA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1358A820)
#define NJIPGBNFDLA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1358A570)
#define NJIPGBNFDLA__CTOR_OFFSET UNITYSDK_OFFSET(0x1358A780)

inline static constexpr unsigned int NJIPGBNFDLA_TypeDefinitionIndex = 78321;

class NJIPGBNFDLA : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIPGBNFDLA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIPGBNFDLA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NJIPGBNFDLA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJIPGBNFDLA_BNAEBGCGAEL_OFFSET))(this);
	}
};
