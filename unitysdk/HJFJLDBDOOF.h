#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class HKHDBFJFGOA;
class MOOGGFHJIHL;
class PANGHFGOPID;
namespace System { class String; }

#define HJFJLDBDOOF_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x178CC730)
#define HJFJLDBDOOF_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x82F020)
#define HJFJLDBDOOF_KLBAHMNKFOA_OFFSET UNITYSDK_OFFSET(0x82F010)

inline static constexpr unsigned int HJFJLDBDOOF_TypeDefinitionIndex = 63711;

struct alignas(8) HJFJLDBDOOF
{
	// static const ::System::Single OMCMPBDLCHM; // 0x0
	// static const ::System::Single JIBDLDAOKDE; // 0x0
	::HKHDBFJFGOA* POCAIJDEJLA; // 0x10
	::System::String* JDLMBOLKNMB; // 0x18
	::System::Int32 CJOLPHLPKFO; // 0x20

	::PANGHFGOPID* KLBAHMNKFOA()
	{
		return ((::PANGHFGOPID*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJFJLDBDOOF_KLBAHMNKFOA_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MOOGGFHJIHL* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MOOGGFHJIHL*))((::PBYTE)hIl2Cpp + HJFJLDBDOOF_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	/*
	static ::HJFJLDBDOOF FCMCFAJKCED(::HKHDBFJFGOA* POCAIJDEJLA)
	{
		return ((::HJFJLDBDOOF(*)(::HKHDBFJFGOA*))((::PBYTE)hIl2Cpp + HJFJLDBDOOF_FCMCFAJKCED_OFFSET))(POCAIJDEJLA);
	}
	*/
};
