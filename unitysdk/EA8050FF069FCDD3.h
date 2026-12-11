#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

#define EA8050FF069FCDD3_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xC4BFB50)
#define EA8050FF069FCDD3_E1775E261DF27ECC_OFFSET UNITYSDK_OFFSET(0xC4BFAA0)
#define EA8050FF069FCDD3_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xC4BFC40)
#define EA8050FF069FCDD3_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC4BFB60)
#define EA8050FF069FCDD3__CTOR_OFFSET UNITYSDK_OFFSET(0xC4BFC30)

inline static constexpr unsigned int EA8050FF069FCDD3_TypeDefinitionIndex = 13129;

class EA8050FF069FCDD3 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::miHoYo::HYG::Entities::Entity A729875DF9D84702; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA8050FF069FCDD3__CTOR_OFFSET))(this);
	}

	::System::Void E1775E261DF27ECC(::miHoYo::HYG::Entities::Entity A729875DF9D84702)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + EA8050FF069FCDD3_E1775E261DF27ECC_OFFSET))(this, A729875DF9D84702);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA8050FF069FCDD3_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA8050FF069FCDD3_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EA8050FF069FCDD3_F2C50CDCC4F7DA5B_OFFSET))(this, E137857F053F828C);
	}
};
