#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADAFPJNODO.h"

#define EKBAOLACDBC_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x1620E520)
#define EKBAOLACDBC_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1620E5B0)
#define EKBAOLACDBC_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x1620E440)
#define EKBAOLACDBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1620E510)

inline static constexpr unsigned int EKBAOLACDBC_TypeDefinitionIndex = 66247;

class EKBAOLACDBC : public ::FADAFPJNODO
{
public:
	::System::UInt32 BBBIHOOGMPJ; // 0x10
	::System::UInt32 KAOIGPJFPMG; // 0x14
	::System::UInt32 ILPNFFCGJBH; // 0x18
	::System::UInt32 MEDPNBJCDLM; // 0x1C
	::System::UInt32 LCLCELDKGPB; // 0x20
	::System::UInt32 DNKEEOGCBPE; // 0x24
	::System::UInt32 COIBOILBPDP; // 0x28
	::System::UInt32 NLFOGAILLPM; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKBAOLACDBC__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKBAOLACDBC_POLALEFBFPL_OFFSET))(this);
	}

	static ::EKBAOLACDBC* FMPEKGHEDAM()
	{
		return ((::EKBAOLACDBC*(*)())((::PBYTE)hIl2Cpp + EKBAOLACDBC_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKBAOLACDBC_PKBFKEOLKMJ_OFFSET))(this);
	}
};
