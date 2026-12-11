#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

#define FA2009DCE6F240E8_EFC6D2FC6219D3DD_E6A804937D50B95B_OFFSET UNITYSDK_OFFSET(0xD4FEC80)
#define FA2009DCE6F240E8_EFC6D2FC6219D3DD__CTOR_OFFSET UNITYSDK_OFFSET(0xD4FEC70)

inline static constexpr unsigned int FA2009DCE6F240E8_EFC6D2FC6219D3DD_TypeDefinitionIndex = 18916;

class FA2009DCE6F240E8_EFC6D2FC6219D3DD : public ::System::Object
{
public:
	::miHoYo::HYG::VFXHandle B1A7B3846E676978; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA2009DCE6F240E8_EFC6D2FC6219D3DD__CTOR_OFFSET))(this);
	}

	::System::Void E6A804937D50B95B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA2009DCE6F240E8_EFC6D2FC6219D3DD_E6A804937D50B95B_OFFSET))(this);
	}
};
