#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELMODFPNLEE.h"
#include "unitysdk/System/ValueType.h"

#define ONONJCFPCMH_IIBAEPAJNND__CTOR_OFFSET UNITYSDK_OFFSET(0x870950)

inline static constexpr unsigned int ONONJCFPCMH_IIBAEPAJNND_TypeDefinitionIndex = 83103;

struct alignas(4) ONONJCFPCMH_IIBAEPAJNND
{
	::System::Int32 DKPNLCNOMPH; // 0x10
	::System::Int32 IBBALLILKFE; // 0x14
	::System::Int32 PDEKPDFCIBC; // 0x18
	::System::Single BANFNGIIAIO; // 0x1C
	::System::UInt32 IAFPBDHDPLL; // 0x20
	::System::Boolean DFOEMIAEGMB; // 0x24
	::System::Byte _padding0[0x3];
	::ELMODFPNLEE KBACFNAFPLE; // 0x28

	::System::Void _ctor(::System::Int32 PAOONDCFJDG, ::System::Int32 OJBIHFMCDAM, ::System::Int32 JOHPLPFJMOJ, ::System::Single AFPGMJAAPAF, ::System::UInt32 JGMDCIEAJEI, ::System::Boolean DKNAFINJADC, ::ELMODFPNLEE DGMKIJHFIFA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::UInt32, ::System::Boolean, ::ELMODFPNLEE))((::PBYTE)hIl2Cpp + ONONJCFPCMH_IIBAEPAJNND__CTOR_OFFSET))(this, PAOONDCFJDG, OJBIHFMCDAM, JOHPLPFJMOJ, AFPGMJAAPAF, JGMDCIEAJEI, DKNAFINJADC, DGMKIJHFIFA);
	}
};
