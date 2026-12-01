#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/System/Object.h"

class ECMHHJIIEAM;

#define ECMHHJIIEAM_BEMCNMBGIIA_PEMLEHIIBCF_OFFSET UNITYSDK_OFFSET(0x19664BA0)
#define ECMHHJIIEAM_BEMCNMBGIIA__CTOR_OFFSET UNITYSDK_OFFSET(0x19664B90)

inline static constexpr unsigned int ECMHHJIIEAM_BEMCNMBGIIA_TypeDefinitionIndex = 50236;

class ECMHHJIIEAM_BEMCNMBGIIA : public ::System::Object
{
public:
	::EFMNFHEMMBN MCKJIOIBOFP; // 0x10
	::ECMHHJIIEAM* FNBOEMNMCMG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMHHJIIEAM_BEMCNMBGIIA__CTOR_OFFSET))(this);
	}

	::System::Void PEMLEHIIBCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMHHJIIEAM_BEMCNMBGIIA_PEMLEHIIBCF_OFFSET))(this);
	}
};
