#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;

#define DODNKLMEGML_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19B5BF80)
#define DODNKLMEGML_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19B5C510)
#define DODNKLMEGML_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x19B5C1A0)
#define DODNKLMEGML_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19B5C130)
#define DODNKLMEGML__CTOR_OFFSET UNITYSDK_OFFSET(0x19B5C340)

inline static constexpr unsigned int DODNKLMEGML_TypeDefinitionIndex = 92472;

class DODNKLMEGML : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Int32>* GLEKHENLOLI; // 0x28
	::KELKHOPINGK_1<::System::Int32>* KOHCPNOMDJN; // 0x30
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x38
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DODNKLMEGML__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DODNKLMEGML_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DODNKLMEGML_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DODNKLMEGML_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DODNKLMEGML_BNAEBGCGAEL_OFFSET))(this);
	}
};
