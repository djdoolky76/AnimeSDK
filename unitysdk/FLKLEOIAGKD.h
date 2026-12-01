#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FLKLEOIAGKD__CTOR_OFFSET UNITYSDK_OFFSET(0x157466C0)

inline static constexpr unsigned int FLKLEOIAGKD_TypeDefinitionIndex = 65275;

class FLKLEOIAGKD : public ::System::Object
{
public:
	::System::Int32 LLOJBDEOJKJ; // 0x10
	::System::Int32 LGCJIIKMJEM; // 0x14
	::System::Boolean KCBLCEFKJKP; // 0x18
	::System::Boolean FLIABPCNFIM; // 0x19
	::System::Byte _padding0[0x2];
	::System::Int32 EPNJLLCEFPC; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLKLEOIAGKD__CTOR_OFFSET))(this);
	}
};
