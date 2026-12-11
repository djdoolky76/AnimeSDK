#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class A31361E991C8D372;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define BA74B8793E26768D_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xA4E3810)
#define BA74B8793E26768D_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xA4E3740)
#define BA74B8793E26768D_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xA4E3720)
#define BA74B8793E26768D_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xA4E3730)
#define BA74B8793E26768D__CTOR_OFFSET UNITYSDK_OFFSET(0xA4E3CC0)

inline static constexpr unsigned int BA74B8793E26768D_TypeDefinitionIndex = 25126;

class BA74B8793E26768D : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::A31361E991C8D372* BBE642633BCCD547; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA74B8793E26768D__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BA74B8793E26768D_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA74B8793E26768D_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BA74B8793E26768D_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA74B8793E26768D_EA738FEEACA41080_OFFSET))(this);
	}
};
