#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMMLFIFFOHM__CTOR_OFFSET UNITYSDK_OFFSET(0x1579DD30)

inline static constexpr unsigned int AMMLFIFFOHM_TypeDefinitionIndex = 60854;

class AMMLFIFFOHM : public ::System::Object
{
public:
	::System::Single PMEMJMDIHNP; // 0x10
	::System::Single ALDKIMHOFKB; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMMLFIFFOHM__CTOR_OFFSET))(this);
	}
};
