#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CEIIFICHJCJ;
class HINLOFJIEFL;

#define HINLOFJIEFL_IGIMBGOCBAL_FPNPGMPEKJP_OFFSET UNITYSDK_OFFSET(0x1696F390)
#define HINLOFJIEFL_IGIMBGOCBAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1696F380)

inline static constexpr unsigned int HINLOFJIEFL_IGIMBGOCBAL_TypeDefinitionIndex = 64264;

class HINLOFJIEFL_IGIMBGOCBAL : public ::System::Object
{
public:
	::CEIIFICHJCJ* LLDABJCBOLN; // 0x10
	::HINLOFJIEFL* FNBOEMNMCMG; // 0x18
	::System::Boolean LDOIPNECMGB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINLOFJIEFL_IGIMBGOCBAL__CTOR_OFFSET))(this);
	}

	::System::Void FPNPGMPEKJP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINLOFJIEFL_IGIMBGOCBAL_FPNPGMPEKJP_OFFSET))(this);
	}
};
