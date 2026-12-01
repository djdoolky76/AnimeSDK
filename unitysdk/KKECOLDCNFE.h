#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class APFBLEDFIOC;

#define KKECOLDCNFE_DHJIJEFPBPJ_OFFSET UNITYSDK_OFFSET(0x1585EFE0)
#define KKECOLDCNFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1585EFD0)

inline static constexpr unsigned int KKECOLDCNFE_TypeDefinitionIndex = 44626;

class KKECOLDCNFE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKECOLDCNFE__CTOR_OFFSET))(this);
	}

	static ::System::Void DHJIJEFPBPJ(::APFBLEDFIOC* KIDHPHCECPK)
	{
		return ((::System::Void(*)(::APFBLEDFIOC*))((::PBYTE)hIl2Cpp + KKECOLDCNFE_DHJIJEFPBPJ_OFFSET))(KIDHPHCECPK);
	}
};
