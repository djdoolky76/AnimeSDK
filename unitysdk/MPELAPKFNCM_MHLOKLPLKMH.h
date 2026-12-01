#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

#define MPELAPKFNCM_MHLOKLPLKMH_OFIEJOMEOCA_OFFSET UNITYSDK_OFFSET(0x14927410)
#define MPELAPKFNCM_MHLOKLPLKMH__CTOR_OFFSET UNITYSDK_OFFSET(0x14927400)

inline static constexpr unsigned int MPELAPKFNCM_MHLOKLPLKMH_TypeDefinitionIndex = 95227;

class MPELAPKFNCM_MHLOKLPLKMH : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle GFGBNGECLLE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPELAPKFNCM_MHLOKLPLKMH__CTOR_OFFSET))(this);
	}

	::System::Boolean OFIEJOMEOCA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPELAPKFNCM_MHLOKLPLKMH_OFIEJOMEOCA_OFFSET))(this);
	}
};
