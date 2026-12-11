#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

#define FE8E753EBCD455D2_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x9E3AA50)
#define FE8E753EBCD455D2_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0x9E3A870)
#define FE8E753EBCD455D2_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x9E3AA70)
#define FE8E753EBCD455D2_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0x9E3AA40)
#define FE8E753EBCD455D2__CTOR_OFFSET UNITYSDK_OFFSET(0x9E3AA60)

inline static constexpr unsigned int FE8E753EBCD455D2_TypeDefinitionIndex = 23148;

class FE8E753EBCD455D2 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE8E753EBCD455D2__CTOR_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE8E753EBCD455D2_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE8E753EBCD455D2_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE8E753EBCD455D2_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE8E753EBCD455D2_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};
