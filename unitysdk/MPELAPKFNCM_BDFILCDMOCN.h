#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

#define MPELAPKFNCM_BDFILCDMOCN_KFKMDHOKJOD_OFFSET UNITYSDK_OFFSET(0x13DF6D50)
#define MPELAPKFNCM_BDFILCDMOCN__CTOR_OFFSET UNITYSDK_OFFSET(0x13DF6D40)

inline static constexpr unsigned int MPELAPKFNCM_BDFILCDMOCN_TypeDefinitionIndex = 95224;

class MPELAPKFNCM_BDFILCDMOCN : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle GFGBNGECLLE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPELAPKFNCM_BDFILCDMOCN__CTOR_OFFSET))(this);
	}

	::System::Boolean KFKMDHOKJOD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPELAPKFNCM_BDFILCDMOCN_KFKMDHOKJOD_OFFSET))(this);
	}
};
