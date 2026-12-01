#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoGenetalCountDown; }

#define MOLEMOLE_MONOGENETALCOUNTDOWN_HPKABFNLIJC_IGABOOKDDCI_OFFSET UNITYSDK_OFFSET(0x13475220)
#define MOLEMOLE_MONOGENETALCOUNTDOWN_HPKABFNLIJC__CTOR_OFFSET UNITYSDK_OFFSET(0x13475210)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGenetalCountDown_HPKABFNLIJC_TypeDefinitionIndex = 81777;

	class MonoGenetalCountDown_HPKABFNLIJC : public ::System::Object
	{
	public:
		::MoleMole::MonoGenetalCountDown* FNBOEMNMCMG; // 0x10
		::System::Boolean FGIKLNJMOCE; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 FFGJHCKLDFF; // 0x1C
		::System::Int32 OIHIBNMFEMG; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENETALCOUNTDOWN_HPKABFNLIJC__CTOR_OFFSET))(this);
		}

		::System::Void IGABOOKDDCI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENETALCOUNTDOWN_HPKABFNLIJC_IGABOOKDDCI_OFFSET))(this);
		}
	};
}
