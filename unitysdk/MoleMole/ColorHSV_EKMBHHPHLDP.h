#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MOLEMOLE_COLORHSV_EKMBHHPHLDP_NNMHLOJCDBA_OFFSET UNITYSDK_OFFSET(0x729D80)
#define MOLEMOLE_COLORHSV_EKMBHHPHLDP_OOCGBJJKKJJ_OFFSET UNITYSDK_OFFSET(0x729D90)
#define MOLEMOLE_COLORHSV_EKMBHHPHLDP__CTOR_OFFSET UNITYSDK_OFFSET(0x5B9200)

namespace MoleMole
{
	inline static constexpr unsigned int ColorHSV_EKMBHHPHLDP_TypeDefinitionIndex = 51827;

	struct alignas(4) ColorHSV_EKMBHHPHLDP
	{
		::System::Single OIHIBNMFEMG; // 0x10
		::System::Single AONNLBOJDED; // 0x14
		::System::Single ONFHHJELJBN; // 0x18

		::System::Void _ctor(::System::Single OIHIBNMFEMG, ::System::Single AONNLBOJDED, ::System::Single ONFHHJELJBN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORHSV_EKMBHHPHLDP__CTOR_OFFSET))(this, OIHIBNMFEMG, AONNLBOJDED, ONFHHJELJBN);
		}

		/*
		::System::Boolean NNMHLOJCDBA(::MoleMole::ColorHSV_EKMBHHPHLDP& AKKLNKEOECJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::ColorHSV_EKMBHHPHLDP&))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORHSV_EKMBHHPHLDP_NNMHLOJCDBA_OFFSET))(this, AKKLNKEOECJ);
		}
		*/

		::System::Boolean OOCGBJJKKJJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COLORHSV_EKMBHHPHLDP_OOCGBJJKKJJ_OFFSET))(this);
		}
	};
}
