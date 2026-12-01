#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDODDAKBKNG.h"
#include "unitysdk/NHGMOKGKCMJ_KJNJCAAHFEC.h"
#include "unitysdk/System/ValueType.h"

class BHHCBJIJOAH;
namespace MoleMole { class ConfigMaterialPropertyModifier; }

#define PPLEENAGHKN_COPHIPGKEPC_OFFSET UNITYSDK_OFFSET(0x1D0E5A00)
#define PPLEENAGHKN_GBMELMFOBBI_OFFSET UNITYSDK_OFFSET(0x896990)

inline static constexpr unsigned int PPLEENAGHKN_TypeDefinitionIndex = 49561;

struct alignas(8) PPLEENAGHKN
{
	::FDODDAKBKNG DNCNMHJLCHG; // 0x10
	::System::Byte _padding0[0x4];
	::MoleMole::ConfigMaterialPropertyModifier* EHMCJKAHBIC; // 0x18
	::BHHCBJIJOAH* OEMAAEKCKKD; // 0x20
	::System::Single JCNPBHNNIJB; // 0x28
	::NHGMOKGKCMJ_KJNJCAAHFEC OGBBEJKENOJ; // 0x2C

	/*
	static ::System::Void COPHIPGKEPC(::PPLEENAGHKN PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PPLEENAGHKN))((::PBYTE)hIl2Cpp + PPLEENAGHKN_COPHIPGKEPC_OFFSET))(PHHDCIKMJBO);
	}
	*/

	::System::Void GBMELMFOBBI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPLEENAGHKN_GBMELMFOBBI_OFFSET))(this);
	}
};
