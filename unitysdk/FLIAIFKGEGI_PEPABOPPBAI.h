#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI_CNPJIGGKOJH;

#define FLIAIFKGEGI_PEPABOPPBAI_DDEFDLDODGK_OFFSET UNITYSDK_OFFSET(0x1987EB70)
#define FLIAIFKGEGI_PEPABOPPBAI_FGCMFHKJNFN_OFFSET UNITYSDK_OFFSET(0x1987EB80)
#define FLIAIFKGEGI_PEPABOPPBAI_MBMNINCCBBP_OFFSET UNITYSDK_OFFSET(0x1987ED70)
#define FLIAIFKGEGI_PEPABOPPBAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1987EB60)

inline static constexpr unsigned int FLIAIFKGEGI_PEPABOPPBAI_TypeDefinitionIndex = 89707;

class FLIAIFKGEGI_PEPABOPPBAI : public ::System::Object
{
public:
	::FLIAIFKGEGI_CNPJIGGKOJH* JOKIHLJDNPP; // 0x10
	::System::Single JCNPBHNNIJB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_PEPABOPPBAI__CTOR_OFFSET))(this);
	}

	::System::Single DDEFDLDODGK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_PEPABOPPBAI_DDEFDLDODGK_OFFSET))(this);
	}

	::System::Void FGCMFHKJNFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_PEPABOPPBAI_FGCMFHKJNFN_OFFSET))(this);
	}

	::System::Void MBMNINCCBBP(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_PEPABOPPBAI_MBMNINCCBBP_OFFSET))(this, HNKPIJBBEMN);
	}
};
