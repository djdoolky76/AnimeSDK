#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define E70BD955D354BB7B_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xCF6CBB0)
#define E70BD955D354BB7B_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xCF6CA50)
#define E70BD955D354BB7B_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xCF6CBA0)
#define E70BD955D354BB7B_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xCF6CB90)
#define E70BD955D354BB7B__CTOR_OFFSET UNITYSDK_OFFSET(0xCF6CA40)

inline static constexpr unsigned int E70BD955D354BB7B_TypeDefinitionIndex = 16948;

class E70BD955D354BB7B : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E70BD955D354BB7B__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E70BD955D354BB7B_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E70BD955D354BB7B_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E70BD955D354BB7B_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E70BD955D354BB7B_EA738FEEACA41080_OFFSET))(this);
	}
};
