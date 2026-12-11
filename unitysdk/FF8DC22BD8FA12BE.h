#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A39EA1B6C9447182.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define FF8DC22BD8FA12BE_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xBA005F0)
#define FF8DC22BD8FA12BE_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xBA005D0)
#define FF8DC22BD8FA12BE__CTOR_OFFSET UNITYSDK_OFFSET(0xBA005E0)

inline static constexpr unsigned int FF8DC22BD8FA12BE_TypeDefinitionIndex = 1170;

class FF8DC22BD8FA12BE : public ::A39EA1B6C9447182
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF8DC22BD8FA12BE__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + FF8DC22BD8FA12BE_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + FF8DC22BD8FA12BE_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
