#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPFPIAHOHIM.h"

#define BKCBCIEHHJA_DFNLBADHNFJ_OFFSET UNITYSDK_OFFSET(0x152843B0)
#define BKCBCIEHHJA_GFMNGBEEEGN_OFFSET UNITYSDK_OFFSET(0x15284610)
#define BKCBCIEHHJA_IJIJIHEANBP_OFFSET UNITYSDK_OFFSET(0x15284590)
#define BKCBCIEHHJA_ILOCFFJHAAJ_OFFSET UNITYSDK_OFFSET(0x15284530)
#define BKCBCIEHHJA_JNLMFLOIFFO_OFFSET UNITYSDK_OFFSET(0x15284470)
#define BKCBCIEHHJA_NJOHGFPMNFO_OFFSET UNITYSDK_OFFSET(0x152844D0)
#define BKCBCIEHHJA_PJJKLKPKCFE_OFFSET UNITYSDK_OFFSET(0x152845F0)
#define BKCBCIEHHJA_PNKEJIJHBHL_OFFSET UNITYSDK_OFFSET(0x15284410)

inline static constexpr unsigned int BKCBCIEHHJA_TypeDefinitionIndex = 12163;

class BKCBCIEHHJA : public ::EPFPIAHOHIM
{
public:
	::Il2CppArray<::System::Single>* KFEHHBIMCIM; // 0x78

	::System::Single DFNLBADHNFJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCBCIEHHJA_DFNLBADHNFJ_OFFSET))(this);
	}

	::System::Single PNKEJIJHBHL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCBCIEHHJA_PNKEJIJHBHL_OFFSET))(this);
	}

	::System::Single JNLMFLOIFFO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCBCIEHHJA_JNLMFLOIFFO_OFFSET))(this);
	}

	::System::Single NJOHGFPMNFO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCBCIEHHJA_NJOHGFPMNFO_OFFSET))(this);
	}

	::System::Single ILOCFFJHAAJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCBCIEHHJA_ILOCFFJHAAJ_OFFSET))(this);
	}

	::System::Single IJIJIHEANBP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCBCIEHHJA_IJIJIHEANBP_OFFSET))(this);
	}

	::System::Single PJJKLKPKCFE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCBCIEHHJA_PJJKLKPKCFE_OFFSET))(this);
	}

	::System::Single GFMNGBEEEGN(::System::Int32 BONGJEIOJJJ)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKCBCIEHHJA_GFMNGBEEEGN_OFFSET))(this, BONGJEIOJJJ);
	}
};
