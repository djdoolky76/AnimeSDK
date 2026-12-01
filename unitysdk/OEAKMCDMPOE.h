#pragma once
#include "unitysdk/unitysdk.h"

#define OEAKMCDMPOE_EOLKHKMLBPG_OFFSET UNITYSDK_OFFSET(0x1F2859E0)
#define OEAKMCDMPOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1F285A30)

inline static constexpr unsigned int OEAKMCDMPOE_TypeDefinitionIndex = 97562;

class OEAKMCDMPOE
{
public:
	::System::Int32 DGAMMLIOJAD; // 0x28
	::System::Single MBEGGHCLOND; // 0x2C
	::System::UInt32 HJCGMCBJIIM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEAKMCDMPOE__CTOR_OFFSET))(this);
	}

	::System::Void EOLKHKMLBPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEAKMCDMPOE_EOLKHKMLBPG_OFFSET))(this);
	}
};
