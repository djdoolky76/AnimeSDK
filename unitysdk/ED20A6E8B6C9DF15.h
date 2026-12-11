#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AC963676E602D5CE.h"

#define ED20A6E8B6C9DF15_E79EFACE639C6D90_OFFSET UNITYSDK_OFFSET(0x8CFA700)
#define ED20A6E8B6C9DF15_F8DB037E86343216_OFFSET UNITYSDK_OFFSET(0x8CFA710)
#define ED20A6E8B6C9DF15__CTOR_OFFSET UNITYSDK_OFFSET(0x8CFA870)

inline static constexpr unsigned int ED20A6E8B6C9DF15_TypeDefinitionIndex = 20950;

class ED20A6E8B6C9DF15 : public ::AC963676E602D5CE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED20A6E8B6C9DF15__CTOR_OFFSET))(this);
	}

	::System::Void E79EFACE639C6D90()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED20A6E8B6C9DF15_E79EFACE639C6D90_OFFSET))(this);
	}

	::System::Void F8DB037E86343216()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED20A6E8B6C9DF15_F8DB037E86343216_OFFSET))(this);
	}
};
