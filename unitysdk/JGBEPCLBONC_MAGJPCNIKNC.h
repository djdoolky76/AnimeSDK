#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JGBEPCLBONC_BCEAEABDCPA.h"
#include "unitysdk/System/Object.h"

class JGBEPCLBONC;
namespace System { template <typename T1, typename T2> class Action_2; }

#define JGBEPCLBONC_MAGJPCNIKNC_FKGDLELFLBO_OFFSET UNITYSDK_OFFSET(0x160DDA20)
#define JGBEPCLBONC_MAGJPCNIKNC_HKDFJNNNBFF_OFFSET UNITYSDK_OFFSET(0x160DD9D0)
#define JGBEPCLBONC_MAGJPCNIKNC__CTOR_OFFSET UNITYSDK_OFFSET(0x160DD9B0)

inline static constexpr unsigned int JGBEPCLBONC_MAGJPCNIKNC_TypeDefinitionIndex = 80809;

class JGBEPCLBONC_MAGJPCNIKNC : public ::System::Object
{
public:
	::System::Action_2<::JGBEPCLBONC*, ::System::Object*>* LDGDDCIHIKJ; // 0x10
	::System::Single KIKLMGOLFGP; // 0x18
	::System::Boolean FLMGGFILACC; // 0x1C
	::System::Byte _padding0[0x3];
	::JGBEPCLBONC_BCEAEABDCPA FOBKNFIEBEM; // 0x20

	::System::Void _ctor(::System::Single GDJPDFCIAHL, ::JGBEPCLBONC_BCEAEABDCPA MIGFGMKNAHG, ::System::Boolean MNNMINNIOBH, ::System::Action_2<::JGBEPCLBONC*, ::System::Object*>* KONLELABDFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::JGBEPCLBONC_BCEAEABDCPA, ::System::Boolean, ::System::Action_2<::JGBEPCLBONC*, ::System::Object*>*))((::PBYTE)hIl2Cpp + JGBEPCLBONC_MAGJPCNIKNC__CTOR_OFFSET))(this, GDJPDFCIAHL, MIGFGMKNAHG, MNNMINNIOBH, KONLELABDFJ);
	}

	::System::Boolean HKDFJNNNBFF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBEPCLBONC_MAGJPCNIKNC_HKDFJNNNBFF_OFFSET))(this);
	}

	::System::Void FKGDLELFLBO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JGBEPCLBONC_MAGJPCNIKNC_FKGDLELFLBO_OFFSET))(this, JIFKLPMPILA);
	}
};
