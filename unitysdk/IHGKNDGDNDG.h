#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/SuiteInfo.h"
#include "unitysdk/System/Object.h"

#define IHGKNDGDNDG__CTOR_OFFSET UNITYSDK_OFFSET(0x18A37520)

inline static constexpr unsigned int IHGKNDGDNDG_TypeDefinitionIndex = 85775;

class IHGKNDGDNDG : public ::System::Object
{
public:
	::System::Boolean MLEGDLCNLIP; // 0x10
	::System::Boolean EEPIFCEKCNP; // 0x11
	::System::Byte _padding0[0x2];
	::Foundation::ViewObject::SuiteInfo KMNELHBLAHB; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHGKNDGDNDG__CTOR_OFFSET))(this);
	}
};
