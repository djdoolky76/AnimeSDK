#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class GKMDNEFCPIN;
namespace MoleMole::Config { class ConfigGhostMove; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_MONOGHOSTEFFECT_LHIMDIBDIFL_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x85ADE0)
#define MOLEMOLE_MONOGHOSTEFFECT_LHIMDIBDIFL__CTOR_OFFSET UNITYSDK_OFFSET(0x85ADD0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGhostEffect_LHIMDIBDIFL_TypeDefinitionIndex = 80493;

	struct alignas(8) MonoGhostEffect_LHIMDIBDIFL
	{
		::System::String* HKCBDPIAFGP; // 0x10
		::System::Int32 IOABLLBNGCI; // 0x18
		::System::Single MCGCEOHPLEJ; // 0x1C
		::System::Single JNEEDNNAOCG; // 0x20
		::System::Boolean NOGDKGAHHHM; // 0x24
		::System::Boolean AAKDDIDJIAP; // 0x25
		::System::Boolean BGCLOKLAJPC; // 0x26
		::System::Boolean PPNJAGHOGKJ; // 0x27
		::System::Collections::Generic::List_1<::System::String*>* CFLFGJNBPCP; // 0x28
		::MoleMole::Config::ConfigGhostMove* OLEHMDNGPCM; // 0x30
		::GKMDNEFCPIN* GPNGAJHEPEC; // 0x38

		::System::Void _ctor(::System::String* HKCBDPIAFGP, ::System::Int32 IOABLLBNGCI, ::System::Single MCGCEOHPLEJ, ::System::Single JNEEDNNAOCG, ::System::Boolean NOGDKGAHHHM, ::System::Boolean AAKDDIDJIAP, ::System::Boolean BGCLOKLAJPC, ::System::Boolean PPNJAGHOGKJ, ::MoleMole::Config::ConfigGhostMove* OLEHMDNGPCM, ::GKMDNEFCPIN* GPNGAJHEPEC, ::System::Collections::Generic::List_1<::System::String*>* CFLFGJNBPCP)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::MoleMole::Config::ConfigGhostMove*, ::GKMDNEFCPIN*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LHIMDIBDIFL__CTOR_OFFSET))(this, HKCBDPIAFGP, IOABLLBNGCI, MCGCEOHPLEJ, JNEEDNNAOCG, NOGDKGAHHHM, AAKDDIDJIAP, BGCLOKLAJPC, PPNJAGHOGKJ, OLEHMDNGPCM, GPNGAJHEPEC, CFLFGJNBPCP);
		}

		::System::Void HGIACFPEPKO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGHOSTEFFECT_LHIMDIBDIFL_HGIACFPEPKO_OFFSET))(this);
		}
	};
}
