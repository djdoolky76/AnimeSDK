#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFNLNLCGLBN;

#define BKABENPIFND__CTOR_OFFSET UNITYSDK_OFFSET(0x1401BFD0)

inline static constexpr unsigned int BKABENPIFND_TypeDefinitionIndex = 83666;

class BKABENPIFND : public ::System::Object
{
public:
	::OFNLNLCGLBN* JOBNEPDOOJO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKABENPIFND__CTOR_OFFSET))(this);
	}
};
