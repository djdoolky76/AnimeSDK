#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMFFMPEIDPO.h"
#include "unitysdk/CGGHGJKBAOD.h"
#include "unitysdk/DIDLBFOBLHB.h"
#include "unitysdk/GFJHBGLACMO.h"
#include "unitysdk/HIOGDDFANHI.h"
#include "unitysdk/JGOHBCJGDAN.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define EKEKGLAPAKO_JCJGMPODPOJ_OFFSET UNITYSDK_OFFSET(0x17302560)
#define EKEKGLAPAKO_LLGBGEOELPK_OFFSET UNITYSDK_OFFSET(0x173026F0)
#define EKEKGLAPAKO_MANADOJMLEO_OFFSET UNITYSDK_OFFSET(0x17302910)
#define EKEKGLAPAKO_MMFLANJJLEI_OFFSET UNITYSDK_OFFSET(0x17302400)
#define EKEKGLAPAKO__CTOR_OFFSET UNITYSDK_OFFSET(0x173023F0)

inline static constexpr unsigned int EKEKGLAPAKO_TypeDefinitionIndex = 40990;

class EKEKGLAPAKO : public ::System::Object
{
public:
	::DIDLBFOBLHB BPNJPKALDGM; // 0x10
	::JGOHBCJGDAN FMENBDPGALL; // 0x14
	::CGGHGJKBAOD BPFAPHFCGDF; // 0x18
	::System::Byte _padding0[0x4];
	::System::UInt64 DDHMGNIHFGL; // 0x20
	::GFJHBGLACMO FMBKPJICFIB; // 0x28
	::System::Boolean GEJECBGJAJC; // 0x2C
	::System::Boolean MAMGGIONLDK; // 0x2D
	::System::Byte _padding1[0x2];
	::System::UInt64 OHIDCKHILCG; // 0x30
	::AMFFMPEIDPO HBGBNKEKFEP; // 0x38
	::HIOGDDFANHI KBKJILNKFKN; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEKGLAPAKO__CTOR_OFFSET))(this);
	}

	::System::String* MMFLANJJLEI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEKGLAPAKO_MMFLANJJLEI_OFFSET))(this);
	}

	::System::String* JCJGMPODPOJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEKGLAPAKO_JCJGMPODPOJ_OFFSET))(this);
	}

	::System::String* LLGBGEOELPK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEKGLAPAKO_LLGBGEOELPK_OFFSET))(this);
	}

	::System::String* MANADOJMLEO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEKGLAPAKO_MANADOJMLEO_OFFSET))(this);
	}
};
