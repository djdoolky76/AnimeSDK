#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define MEFKJOHBIGH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1268CC30)
#define MEFKJOHBIGH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1268CF70)
#define MEFKJOHBIGH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1268CCC0)
#define MEFKJOHBIGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1268CED0)

inline static constexpr unsigned int MEFKJOHBIGH_TypeDefinitionIndex = 50728;

class MEFKJOHBIGH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* GLNBIPIHOEA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEFKJOHBIGH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEFKJOHBIGH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MEFKJOHBIGH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEFKJOHBIGH_BNAEBGCGAEL_OFFSET))(this);
	}
};
