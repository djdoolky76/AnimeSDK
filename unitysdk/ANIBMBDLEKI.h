#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POFFMFBLCNJ_DMELGHFHJON.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ANIBMBDLEKI_FGOEKOKLMJG_OFFSET UNITYSDK_OFFSET(0x179D7720)
#define ANIBMBDLEKI_FIHJPOOPCIM_OFFSET UNITYSDK_OFFSET(0x179D7980)
#define ANIBMBDLEKI_KBOFKNCKMNC_OFFSET UNITYSDK_OFFSET(0x179D77E0)
#define ANIBMBDLEKI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x179D7870)
#define ANIBMBDLEKI__CTOR_OFFSET UNITYSDK_OFFSET(0x179D76D0)

inline static constexpr unsigned int ANIBMBDLEKI_TypeDefinitionIndex = 49219;

class ANIBMBDLEKI : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* EBHNAFALFNJ; // 0x10
	::POFFMFBLCNJ_DMELGHFHJON BKOLBPCMGEL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIBMBDLEKI__CTOR_OFFSET))(this);
	}

	::System::UInt32 FGOEKOKLMJG()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIBMBDLEKI_FGOEKOKLMJG_OFFSET))(this);
	}

	::System::Boolean KBOFKNCKMNC(::System::UInt32 CJDHHKACOIJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ANIBMBDLEKI_KBOFKNCKMNC_OFFSET))(this, CJDHHKACOIJ);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIBMBDLEKI_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Int32 FIHJPOOPCIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIBMBDLEKI_FIHJPOOPCIM_OFFSET))(this);
	}
};
