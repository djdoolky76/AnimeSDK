#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LCAFNKKACGA;
namespace System { class Action; }

#define LCAFNKKACGA_JFAHMONIGHH_IKBJNBJLHEI_OFFSET UNITYSDK_OFFSET(0x159755B0)
#define LCAFNKKACGA_JFAHMONIGHH_OHPMMPMJIHP_OFFSET UNITYSDK_OFFSET(0x15975460)
#define LCAFNKKACGA_JFAHMONIGHH__CTOR_OFFSET UNITYSDK_OFFSET(0x15975450)

inline static constexpr unsigned int LCAFNKKACGA_JFAHMONIGHH_TypeDefinitionIndex = 54275;

class LCAFNKKACGA_JFAHMONIGHH : public ::System::Object
{
public:
	::LCAFNKKACGA* FNBOEMNMCMG; // 0x10
	::System::Action* HNLDCINPCBM; // 0x18
	::System::UInt32 LKPLLCPOEFH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCAFNKKACGA_JFAHMONIGHH__CTOR_OFFSET))(this);
	}

	::System::Void OHPMMPMJIHP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCAFNKKACGA_JFAHMONIGHH_OHPMMPMJIHP_OFFSET))(this);
	}

	::System::Void IKBJNBJLHEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCAFNKKACGA_JFAHMONIGHH_IKBJNBJLHEI_OFFSET))(this);
	}
};
