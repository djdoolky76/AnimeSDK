#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define MEJFLLHPFIK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x122FAE20)
#define MEJFLLHPFIK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x122FB0E0)
#define MEJFLLHPFIK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x122FAEB0)
#define MEJFLLHPFIK__CTOR_OFFSET UNITYSDK_OFFSET(0x122FB040)

inline static constexpr unsigned int MEJFLLHPFIK_TypeDefinitionIndex = 74155;

class MEJFLLHPFIK : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* DKCHDKJDIIB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJFLLHPFIK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJFLLHPFIK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MEJFLLHPFIK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJFLLHPFIK_BNAEBGCGAEL_OFFSET))(this);
	}
};
