#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
template <typename T> class PGMHFOFPNIN_1;

#define JCCGGLKNICG_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x160CCC10)
#define JCCGGLKNICG_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x160CCA10)
#define JCCGGLKNICG_PDIKJHABFEB_OFFSET UNITYSDK_OFFSET(0x160CCA80)
#define JCCGGLKNICG_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x160CC780)
#define JCCGGLKNICG__CTOR_OFFSET UNITYSDK_OFFSET(0x160CC9C0)

inline static constexpr unsigned int JCCGGLKNICG_TypeDefinitionIndex = 63484;

class JCCGGLKNICG : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::System::Boolean>* NMOKLCFKDMK; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCCGGLKNICG__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + JCCGGLKNICG_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Boolean FDHHAKKGFEH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCCGGLKNICG_FDHHAKKGFEH_OFFSET))(this);
	}

	::System::Void PDIKJHABFEB(::System::Boolean PEAMMBJHFOP, ::System::Boolean HEDAHNACCML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + JCCGGLKNICG_PDIKJHABFEB_OFFSET))(this, PEAMMBJHFOP, HEDAHNACCML);
	}

	::System::Void DHBEGCGNEJI(::System::Boolean PEAMMBJHFOP, ::System::Boolean BBPDDIAAEKH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + JCCGGLKNICG_DHBEGCGNEJI_OFFSET))(this, PEAMMBJHFOP, BBPDDIAAEKH);
	}
};
