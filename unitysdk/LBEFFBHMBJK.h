#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NAKBMNEBOEM;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define LBEFFBHMBJK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15885D30)
#define LBEFFBHMBJK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x158864D0)
#define LBEFFBHMBJK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15885E80)
#define LBEFFBHMBJK__CTOR_OFFSET UNITYSDK_OFFSET(0x15886340)

inline static constexpr unsigned int LBEFFBHMBJK_TypeDefinitionIndex = 95824;

class LBEFFBHMBJK : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* JGLNNENPKJB; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* OJBHIIIJKEE; // 0x30
	::NAKBMNEBOEM* CLAHLLCAKFL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBEFFBHMBJK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBEFFBHMBJK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LBEFFBHMBJK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBEFFBHMBJK_BNAEBGCGAEL_OFFSET))(this);
	}
};
