#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define A7BF507030A485AE_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xAF16770)
#define A7BF507030A485AE_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xAF16790)
#define A7BF507030A485AE_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xAF16990)
#define A7BF507030A485AE_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xAF168F0)
#define A7BF507030A485AE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF16780)

inline static constexpr unsigned int A7BF507030A485AE_TypeDefinitionIndex = 725;

class A7BF507030A485AE : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7BF507030A485AE__CTOR_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7BF507030A485AE_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A7BF507030A485AE_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7BF507030A485AE_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A7BF507030A485AE_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
