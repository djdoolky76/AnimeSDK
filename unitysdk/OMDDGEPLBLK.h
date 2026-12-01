#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OMDDGEPLBLK__CTOR_OFFSET UNITYSDK_OFFSET(0x18A95E70)

inline static constexpr unsigned int OMDDGEPLBLK_TypeDefinitionIndex = 91021;

class OMDDGEPLBLK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMDDGEPLBLK__CTOR_OFFSET))(this);
	}
};
