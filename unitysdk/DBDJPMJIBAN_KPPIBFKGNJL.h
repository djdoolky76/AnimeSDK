#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DBDJPMJIBAN_MACICMFFKKN;
class DDICKALGJPD;

#define DBDJPMJIBAN_KPPIBFKGNJL_PHEHIMLBPGB_OFFSET UNITYSDK_OFFSET(0x1962CEB0)
#define DBDJPMJIBAN_KPPIBFKGNJL__CTOR_OFFSET UNITYSDK_OFFSET(0x1962CEA0)

inline static constexpr unsigned int DBDJPMJIBAN_KPPIBFKGNJL_TypeDefinitionIndex = 40069;

class DBDJPMJIBAN_KPPIBFKGNJL : public ::System::Object
{
public:
	::DBDJPMJIBAN_MACICMFFKKN* CJEAJCDGMFO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_KPPIBFKGNJL__CTOR_OFFSET))(this);
	}

	::System::Void PHEHIMLBPGB(::System::Boolean OMECGEOGMMD, ::System::Boolean JIKAMHDIJGP, ::DDICKALGJPD* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::DDICKALGJPD*))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_KPPIBFKGNJL_PHEHIMLBPGB_OFFSET))(this, OMECGEOGMMD, JIKAMHDIJGP, KGJJFADDCOI);
	}
};
