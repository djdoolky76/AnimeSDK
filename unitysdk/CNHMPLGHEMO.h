#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFMHOHOCCGG;

#define CNHMPLGHEMO__CTOR_OFFSET UNITYSDK_OFFSET(0x167C4CE0)

inline static constexpr unsigned int CNHMPLGHEMO_TypeDefinitionIndex = 69256;

class CNHMPLGHEMO : public ::System::Object
{
public:
	::BFMHOHOCCGG* LPGHOEFALFJ; // 0x10
	::System::Int32 NBENIDDKOLJ; // 0x18
	::System::Boolean CEIJIHDKLAA; // 0x1C
	::System::Boolean AFBNFHNMKPP; // 0x1D
	::System::Byte _padding0[0x2];
	::System::Int32 DOBNEEOKJOJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNHMPLGHEMO__CTOR_OFFSET))(this);
	}
};
