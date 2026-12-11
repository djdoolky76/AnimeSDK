#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EE109B69C1DB02B8.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define BC3451386EB4D635_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xB6B4C40)
#define BC3451386EB4D635_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xB6B4C30)
#define BC3451386EB4D635__CTOR_OFFSET UNITYSDK_OFFSET(0xB6B4D80)

inline static constexpr unsigned int BC3451386EB4D635_TypeDefinitionIndex = 8375;

class BC3451386EB4D635 : public ::EE109B69C1DB02B8
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC3451386EB4D635__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BC3451386EB4D635_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BC3451386EB4D635_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
