#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFBDF972566F8714.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define B33762C67A85FFCB_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xC139B80)
#define B33762C67A85FFCB_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC1399F0)
#define B33762C67A85FFCB_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xC139B90)
#define B33762C67A85FFCB_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xC139D20)
#define B33762C67A85FFCB__CTOR_OFFSET UNITYSDK_OFFSET(0xC139D30)

inline static constexpr unsigned int B33762C67A85FFCB_TypeDefinitionIndex = 11690;

class B33762C67A85FFCB : public ::AFBDF972566F8714
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B33762C67A85FFCB__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B33762C67A85FFCB_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B33762C67A85FFCB_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B33762C67A85FFCB_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B33762C67A85FFCB_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
