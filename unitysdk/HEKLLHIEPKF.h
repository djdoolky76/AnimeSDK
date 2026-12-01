#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KAEHELBEKMM_1.h"
#include "unitysdk/LCGNKIEAGNL.h"

class AMPNKLFGIJN;
class OOPKEKMGLDP;

#define HEKLLHIEPKF_CNKJOFFHOIC_OFFSET UNITYSDK_OFFSET(0x1FC74FE0)
#define HEKLLHIEPKF_JGHDMKBHMJM_OFFSET UNITYSDK_OFFSET(0x1FC81590)

inline static constexpr unsigned int HEKLLHIEPKF_TypeDefinitionIndex = 34951;

class HEKLLHIEPKF : public ::System::Object
{
public:
	::AMPNKLFGIJN* BFKFJMCHMIH; // 0x10
	::OOPKEKMGLDP* KJHNIEGGKDI; // 0x18
	::System::Int64 HHNPOKPKAKC; // 0x20
	::System::Int64 LBIBNCKJAOE; // 0x28
	::System::Int64 AJKEKHAMMGD; // 0x30
	::System::Int32 INKPLHBOHFD; // 0x38
	::System::Int32 PAGNPONMDON; // 0x3C
	::System::Int64 GFOAEPAOLGP; // 0x40

	::LCGNKIEAGNL JGHDMKBHMJM(::System::Int64 FAMHCMKDHNF)
	{
		return ((::LCGNKIEAGNL(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + HEKLLHIEPKF_JGHDMKBHMJM_OFFSET))(this, FAMHCMKDHNF);
	}

	::KAEHELBEKMM_1<::OOPKEKMGLDP*> CNKJOFFHOIC(::System::Int64 FAMHCMKDHNF, ::System::Int32 FPKAHLPGPBG)
	{
		return ((::KAEHELBEKMM_1<::OOPKEKMGLDP*>(*)(::PVOID, ::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + HEKLLHIEPKF_CNKJOFFHOIC_OFFSET))(this, FAMHCMKDHNF, FPKAHLPGPBG);
	}
};
