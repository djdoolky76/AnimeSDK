#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;

#define IKBBPFKEMLO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1659FBB0)
#define IKBBPFKEMLO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1659FEE0)
#define IKBBPFKEMLO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1659FD00)
#define IKBBPFKEMLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1659FD50)

inline static constexpr unsigned int IKBBPFKEMLO_TypeDefinitionIndex = 57829;

class IKBBPFKEMLO : public ::IKCFHPCIPMH
{
public:
	::KELKHOPINGK_1<::System::Int32>* NPEGMCOPHDD; // 0x28
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x30
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBBPFKEMLO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBBPFKEMLO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IKBBPFKEMLO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBBPFKEMLO_BNAEBGCGAEL_OFFSET))(this);
	}
};
