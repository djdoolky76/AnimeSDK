#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFPADJIADCN_DBALCNDBDDK;

#define OFPADJIADCN_BLOPJGEDGBP_GEMGPDECOJI_OFFSET UNITYSDK_OFFSET(0xC968040)
#define OFPADJIADCN_BLOPJGEDGBP__CTOR_OFFSET UNITYSDK_OFFSET(0xC968030)

inline static constexpr unsigned int OFPADJIADCN_BLOPJGEDGBP_TypeDefinitionIndex = 58326;

class OFPADJIADCN_BLOPJGEDGBP : public ::System::Object
{
public:
	::OFPADJIADCN_DBALCNDBDDK* JOKIHLJDNPP; // 0x10
	::System::UInt32 GGNAPDPMHJG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPADJIADCN_BLOPJGEDGBP__CTOR_OFFSET))(this);
	}

	::System::Void GEMGPDECOJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPADJIADCN_BLOPJGEDGBP_GEMGPDECOJI_OFFSET))(this);
	}
};
