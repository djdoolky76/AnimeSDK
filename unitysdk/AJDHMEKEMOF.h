#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define AJDHMEKEMOF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x146BAE50)
#define AJDHMEKEMOF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x146BB2D0)
#define AJDHMEKEMOF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x146BAF30)
#define AJDHMEKEMOF__CTOR_OFFSET UNITYSDK_OFFSET(0x146BB1E0)

inline static constexpr unsigned int AJDHMEKEMOF_TypeDefinitionIndex = 78769;

class AJDHMEKEMOF : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* IKDJJMNKINH; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* KBLPNFMFLHC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJDHMEKEMOF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJDHMEKEMOF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AJDHMEKEMOF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJDHMEKEMOF_BNAEBGCGAEL_OFFSET))(this);
	}
};
