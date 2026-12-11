#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFBDF972566F8714.h"

class BD07CFD0295C3373;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define B6F96AE352A159BE_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x9E68660)
#define B6F96AE352A159BE_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x9E68640)
#define B6F96AE352A159BE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E68650)

inline static constexpr unsigned int B6F96AE352A159BE_TypeDefinitionIndex = 23217;

class B6F96AE352A159BE : public ::AFBDF972566F8714
{
public:
	::BD07CFD0295C3373* FD874E8065BD04B4; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6F96AE352A159BE__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B6F96AE352A159BE_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B6F96AE352A159BE_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
