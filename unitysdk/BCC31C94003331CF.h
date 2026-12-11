#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F641383DB09B59E0.h"

class E3EC0F09C10883BA;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define BCC31C94003331CF_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xA161930)
#define BCC31C94003331CF_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA161850)
#define BCC31C94003331CF_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xA161950)
#define BCC31C94003331CF_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xA161920)
#define BCC31C94003331CF__CTOR_OFFSET UNITYSDK_OFFSET(0xA161940)

inline static constexpr unsigned int BCC31C94003331CF_TypeDefinitionIndex = 23955;

class BCC31C94003331CF : public ::F641383DB09B59E0
{
public:
	::E3EC0F09C10883BA* AAACAC4C3E892256; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCC31C94003331CF__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCC31C94003331CF_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BCC31C94003331CF_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCC31C94003331CF_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BCC31C94003331CF_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
