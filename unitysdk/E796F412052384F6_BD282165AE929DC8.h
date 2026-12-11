#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

class E796F412052384F6;
namespace miHoYo::HYG::Entities { class EICPlanetTree; }

#define E796F412052384F6_BD282165AE929DC8_EB706B3C5D65E04D_OFFSET UNITYSDK_OFFSET(0xBBE6B00)
#define E796F412052384F6_BD282165AE929DC8__CTOR_OFFSET UNITYSDK_OFFSET(0xBBE6440)

inline static constexpr unsigned int E796F412052384F6_BD282165AE929DC8_TypeDefinitionIndex = 10305;

class E796F412052384F6_BD282165AE929DC8 : public ::System::Object
{
public:
	::E796F412052384F6* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::Entities::EICPlanetTree* B63FEC634AF139AD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E796F412052384F6_BD282165AE929DC8__CTOR_OFFSET))(this);
	}

	::System::Void EB706B3C5D65E04D(::miHoYo::HYG::ATL::ATLEndInfo A196CEEDD1D3220D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + E796F412052384F6_BD282165AE929DC8_EB706B3C5D65E04D_OFFSET))(this, A196CEEDD1D3220D);
	}
};
