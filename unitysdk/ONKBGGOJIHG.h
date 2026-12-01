#pragma once
#include "unitysdk/unitysdk.h"

#define ONKBGGOJIHG_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x1B884DE0)
#define ONKBGGOJIHG_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x1B884F50)
#define ONKBGGOJIHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1B884DC0)

inline static constexpr unsigned int ONKBGGOJIHG_TypeDefinitionIndex = 84302;

class ONKBGGOJIHG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONKBGGOJIHG__CTOR_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ONKBGGOJIHG_HGIHKAMDCAO_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void INACFCFOCIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ONKBGGOJIHG_INACFCFOCIB_OFFSET))(this, JHCNJMPAMGC);
	}
};
