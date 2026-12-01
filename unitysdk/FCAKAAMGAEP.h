#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FCAKAAMGAEP_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x21004D20)
#define FCAKAAMGAEP__CTOR_OFFSET UNITYSDK_OFFSET(0x21004D10)

inline static constexpr unsigned int FCAKAAMGAEP_TypeDefinitionIndex = 99080;

class FCAKAAMGAEP : public ::System::Object
{
public:
	::System::Int32 GFFMHPMPOKP; // 0x10
	::System::Single HNADDAHLIFJ; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCAKAAMGAEP__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCAKAAMGAEP_OCBKAGJIFII_OFFSET))(this);
	}
};
