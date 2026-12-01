#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EEFIEOPMNFD;
class MBLAONIOEMA;
class MEFOOHMCOBI;

#define EEFIEOPMNFD_ILMNBGHFFHM_BJGKKNOLIHD_OFFSET UNITYSDK_OFFSET(0x154BB090)
#define EEFIEOPMNFD_ILMNBGHFFHM__CTOR_OFFSET UNITYSDK_OFFSET(0x154BB080)

inline static constexpr unsigned int EEFIEOPMNFD_ILMNBGHFFHM_TypeDefinitionIndex = 49999;

class EEFIEOPMNFD_ILMNBGHFFHM : public ::System::Object
{
public:
	::MBLAONIOEMA* KNIJMGMHKNA; // 0x10
	::MEFOOHMCOBI* GMKAEGDFPLC; // 0x18
	::EEFIEOPMNFD* FNBOEMNMCMG; // 0x20
	::System::Int32 BIOCAHKFBAA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFIEOPMNFD_ILMNBGHFFHM__CTOR_OFFSET))(this);
	}

	::System::Void BJGKKNOLIHD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFIEOPMNFD_ILMNBGHFFHM_BJGKKNOLIHD_OFFSET))(this);
	}
};
