#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

#define EBE800751038BF85_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xB297F30)
#define EBE800751038BF85_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xB298020)
#define EBE800751038BF85__CTOR_OFFSET UNITYSDK_OFFSET(0xB298010)

inline static constexpr unsigned int EBE800751038BF85_TypeDefinitionIndex = 6926;

class EBE800751038BF85 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBE800751038BF85__CTOR_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBE800751038BF85_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBE800751038BF85_FA5239CF636D2EA7_OFFSET))(this);
	}
};
