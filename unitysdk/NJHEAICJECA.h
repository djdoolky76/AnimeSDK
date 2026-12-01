#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKMMMJAMCDC.h"

class AGLAPKDIHHE;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NJHEAICJECA_BOLGJEOCHNO_1_OFFSET UNITYSDK_OFFSET(0x206CE3C0)
#define NJHEAICJECA_BOLGJEOCHNO_OFFSET UNITYSDK_OFFSET(0x206CE0B0)
#define NJHEAICJECA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x206CDFE0)
#define NJHEAICJECA_FCBBIJJIINH_OFFSET UNITYSDK_OFFSET(0x206CE4C0)
#define NJHEAICJECA_IACEJOKMFNN_OFFSET UNITYSDK_OFFSET(0x206CE1E0)
#define NJHEAICJECA_NGLOGFCECCI_OFFSET UNITYSDK_OFFSET(0x206CE540)
#define NJHEAICJECA__CTOR_OFFSET UNITYSDK_OFFSET(0x206CE090)

inline static constexpr unsigned int NJHEAICJECA_TypeDefinitionIndex = 29980;

class NJHEAICJECA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::AGLAPKDIHHE*>* BEMHFKPFGEO; // 0x10
	::AGLAPKDIHHE* MHGFLABFEHP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHEAICJECA__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHEAICJECA_DISPOSE_OFFSET))(this);
	}

	::System::Void BOLGJEOCHNO(::AGLAPKDIHHE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::AGLAPKDIHHE*))((::PBYTE)hIl2Cpp + NJHEAICJECA_BOLGJEOCHNO_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::UInt64 IACEJOKMFNN(::JKMMMJAMCDC EDLHIBBHHIK, ::System::Int16 IGDADEKCFMG)
	{
		return ((::System::UInt64(*)(::PVOID, ::JKMMMJAMCDC, ::System::Int16))((::PBYTE)hIl2Cpp + NJHEAICJECA_IACEJOKMFNN_OFFSET))(this, EDLHIBBHHIK, IGDADEKCFMG);
	}

	::System::Void BOLGJEOCHNO_1(::System::UInt64 DPFNHGDCEHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + NJHEAICJECA_BOLGJEOCHNO_1_OFFSET))(this, DPFNHGDCEHH);
	}

	::AGLAPKDIHHE* FCBBIJJIINH(::System::UInt64 DPFNHGDCEHH)
	{
		return ((::AGLAPKDIHHE*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + NJHEAICJECA_FCBBIJJIINH_OFFSET))(this, DPFNHGDCEHH);
	}

	::System::Void NGLOGFCECCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHEAICJECA_NGLOGFCECCI_OFFSET))(this);
	}
};
