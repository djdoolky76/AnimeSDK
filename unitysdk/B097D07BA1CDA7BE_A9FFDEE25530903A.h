#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AACA003A0A6D6320.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

#define B097D07BA1CDA7BE_A9FFDEE25530903A_B65180C2005C88DB_OFFSET UNITYSDK_OFFSET(0xD3B4690)
#define B097D07BA1CDA7BE_A9FFDEE25530903A__CTOR_OFFSET UNITYSDK_OFFSET(0xD3B4680)

inline static constexpr unsigned int B097D07BA1CDA7BE_A9FFDEE25530903A_TypeDefinitionIndex = 18287;

class B097D07BA1CDA7BE_A9FFDEE25530903A : public ::System::Object
{
public:
	::AACA003A0A6D6320 A9FF222B598023D1; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_A9FFDEE25530903A__CTOR_OFFSET))(this);
	}

	::System::Void B65180C2005C88DB(::miHoYo::HYG::VFXHandle A9F7604FD12BE911)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + B097D07BA1CDA7BE_A9FFDEE25530903A_B65180C2005C88DB_OFFSET))(this, A9F7604FD12BE911);
	}
};
