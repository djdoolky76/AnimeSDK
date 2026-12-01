#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_MONONPCINDICATOR_PNBKAELEEGJ_HHIIHJIIINB_OFFSET UNITYSDK_OFFSET(0x13D26E40)
#define MOLEMOLE_MONONPCINDICATOR_PNBKAELEEGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13D26E30)

namespace MoleMole
{
	inline static constexpr unsigned int MonoNPCIndicator_PNBKAELEEGJ_TypeDefinitionIndex = 59405;

	class MonoNPCIndicator_PNBKAELEEGJ : public ::System::Object
	{
	public:
		::System::UInt32 LGPMGAHKBJI; // 0x10
		::System::UInt32 FNCAGBJCLNL; // 0x14
		::System::UInt32 PJKIBMNLPMI; // 0x18
		::System::UInt32 JMFLMOPMDJE; // 0x1C
		::System::UInt32 ENAHJCMDIFB; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_PNBKAELEEGJ__CTOR_OFFSET))(this);
		}

		::System::Void HHIIHJIIINB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_PNBKAELEEGJ_HHIIHJIIINB_OFFSET))(this);
		}
	};
}
