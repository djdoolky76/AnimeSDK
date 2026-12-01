#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMMMAAIAAGH.h"
#include "unitysdk/System/Object.h"

#define BAIEKAMIPLM__CTOR_OFFSET UNITYSDK_OFFSET(0x146E8180)

inline static constexpr unsigned int BAIEKAMIPLM_TypeDefinitionIndex = 46070;

class BAIEKAMIPLM : public ::System::Object
{
public:
	::System::Single DFAPJINFBMA; // 0x10
	::FMMMAAIAAGH AFOFPABIDKL; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAIEKAMIPLM__CTOR_OFFSET))(this);
	}
};
