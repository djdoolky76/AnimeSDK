#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A1121A4CB21A7383.h"

class BD07CFD0295C3373;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define BE746846758C5FDD_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xA6397E0)
#define BE746846758C5FDD_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xA639920)
#define BE746846758C5FDD__CTOR_OFFSET UNITYSDK_OFFSET(0xA639930)

inline static constexpr unsigned int BE746846758C5FDD_TypeDefinitionIndex = 25442;

class BE746846758C5FDD : public ::A1121A4CB21A7383
{
public:
	::BD07CFD0295C3373* FD874E8065BD04B4; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE746846758C5FDD__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BE746846758C5FDD_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BE746846758C5FDD_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
