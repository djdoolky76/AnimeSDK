#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMLCBOMNCIH.h"

namespace System { class String; }
template <typename T> class CNGIJOCBEKP_1;

#define PJDMGHHFALI_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1F490F00)
#define PJDMGHHFALI_DEPDPONIHBG_OFFSET UNITYSDK_OFFSET(0x1F490EB0)
#define PJDMGHHFALI_JHECHFCKGGB_OFFSET UNITYSDK_OFFSET(0x1F490EF0)
#define PJDMGHHFALI_PMEMGOFFCIE_OFFSET UNITYSDK_OFFSET(0x1F490F40)
#define PJDMGHHFALI__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4917D0)

inline static constexpr unsigned int PJDMGHHFALI_TypeDefinitionIndex = 98036;

class PJDMGHHFALI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJDMGHHFALI__CTOR_OFFSET))(this);
	}

	::System::String* DEPDPONIHBG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJDMGHHFALI_DEPDPONIHBG_OFFSET))(this);
	}

	::System::Int32 JHECHFCKGGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJDMGHHFALI_JHECHFCKGGB_OFFSET))(this);
	}

	::CNGIJOCBEKP_1<::FMLCBOMNCIH>* AOMOFJPKLFK()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJDMGHHFALI_AOMOFJPKLFK_OFFSET))(this);
	}

	static ::CNGIJOCBEKP_1<::FMLCBOMNCIH>* PMEMGOFFCIE()
	{
		return ((::CNGIJOCBEKP_1<::FMLCBOMNCIH>*(*)())((::PBYTE)hIl2Cpp + PJDMGHHFALI_PMEMGOFFCIE_OFFSET))();
	}
};
