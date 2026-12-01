#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BLKGAFNOGIF__CTOR_OFFSET UNITYSDK_OFFSET(0x20FEF700)

inline static constexpr unsigned int BLKGAFNOGIF_TypeDefinitionIndex = 29918;

class BLKGAFNOGIF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKGAFNOGIF__CTOR_OFFSET))(this);
	}
};
