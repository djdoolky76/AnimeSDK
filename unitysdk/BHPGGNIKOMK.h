#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define BHPGGNIKOMK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15A82620)
#define BHPGGNIKOMK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15A828C0)
#define BHPGGNIKOMK_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x15A82720)
#define BHPGGNIKOMK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15A826B0)
#define BHPGGNIKOMK__CTOR_OFFSET UNITYSDK_OFFSET(0x15A82820)

inline static constexpr unsigned int BHPGGNIKOMK_TypeDefinitionIndex = 84070;

class BHPGGNIKOMK : public ::IKCFHPCIPMH
{
public:
	// static const ::System::String* JPCOODEGABG; // 0x0
	::PALBHFKANAL_1<::System::Int32>* PEIFODAIAOF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPGGNIKOMK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPGGNIKOMK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BHPGGNIKOMK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BHPGGNIKOMK_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHPGGNIKOMK_BNAEBGCGAEL_OFFSET))(this);
	}
};
