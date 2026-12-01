#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFLJCGBBKEN.h"
#include "unitysdk/System/Object.h"

class MIOGNAAPDFA;

#define IEAJLEMGBJA_GKPMNIBPPHI_OFFSET UNITYSDK_OFFSET(0x14824D60)
#define IEAJLEMGBJA__CTOR_OFFSET UNITYSDK_OFFSET(0x14824DA0)

inline static constexpr unsigned int IEAJLEMGBJA_TypeDefinitionIndex = 48144;

class IEAJLEMGBJA : public ::System::Object
{
public:
	::MIOGNAAPDFA* AFPEGJNOBDA; // 0x10
	::AFLJCGBBKEN DMFDLEOFLFN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEAJLEMGBJA__CTOR_OFFSET))(this);
	}

	::System::Boolean GKPMNIBPPHI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IEAJLEMGBJA_GKPMNIBPPHI_OFFSET))(this);
	}
};
