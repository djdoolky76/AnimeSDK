#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MBKFANNEELM;

#define KECCFLAGEFG__CTOR_OFFSET UNITYSDK_OFFSET(0x17F178B0)

inline static constexpr unsigned int KECCFLAGEFG_TypeDefinitionIndex = 88464;

class KECCFLAGEFG : public ::System::Object
{
public:
	::MBKFANNEELM* LOOPMOHNMOJ; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18
	::System::Boolean HMJFFNBLCEC; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KECCFLAGEFG__CTOR_OFFSET))(this);
	}
};
