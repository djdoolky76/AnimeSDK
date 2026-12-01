#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DEIOAJFPNGB;

#define OIHCIOOBBJP_LGPKKNCBKEH_OFFSET UNITYSDK_OFFSET(0x143E0570)
#define OIHCIOOBBJP__CTOR_OFFSET UNITYSDK_OFFSET(0x143E0560)

inline static constexpr unsigned int OIHCIOOBBJP_TypeDefinitionIndex = 54335;

class OIHCIOOBBJP : public ::System::Object
{
public:
	::DEIOAJFPNGB* HBHNKKCKGEC; // 0x10
	::System::Boolean CFIHOMONPJH; // 0x18
	::System::Boolean FHEIGNJEFGM; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHCIOOBBJP__CTOR_OFFSET))(this);
	}

	::System::Int32 LGPKKNCBKEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIHCIOOBBJP_LGPKKNCBKEH_OFFSET))(this);
	}
};
