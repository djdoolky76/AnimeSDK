#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define OELPBCBNEGA__CTOR_OFFSET UNITYSDK_OFFSET(0x143B8760)

inline static constexpr unsigned int OELPBCBNEGA_TypeDefinitionIndex = 59947;

class OELPBCBNEGA : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OELPBCBNEGA__CTOR_OFFSET))(this);
	}
};
