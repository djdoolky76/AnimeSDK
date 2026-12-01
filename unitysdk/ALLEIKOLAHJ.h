#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMMGPEAPEKA.h"
#include "unitysdk/PKIBFJGHMOE.h"

#define ALLEIKOLAHJ_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x146CF120)
#define ALLEIKOLAHJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x146CF1E0)
#define ALLEIKOLAHJ_ENONLOBNJOD_OFFSET UNITYSDK_OFFSET(0x146CF300)
#define ALLEIKOLAHJ_HDKCKBNCOOO_OFFSET UNITYSDK_OFFSET(0x146CF230)
#define ALLEIKOLAHJ_IOIGOKCBDKO_OFFSET UNITYSDK_OFFSET(0x146CF2C0)
#define ALLEIKOLAHJ_NKLHAMODAJK_OFFSET UNITYSDK_OFFSET(0x146CF160)
#define ALLEIKOLAHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x146CF090)

inline static constexpr unsigned int ALLEIKOLAHJ_TypeDefinitionIndex = 66761;

class ALLEIKOLAHJ : public ::LMMGPEAPEKA
{
public:
	::PKIBFJGHMOE BLAICFJPLEM; // 0x18
	::System::Boolean IKMCJOINHND; // 0x28

	::System::Void _ctor(::System::Single ODKENGMNCLL, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + ALLEIKOLAHJ__CTOR_OFFSET))(this, ODKENGMNCLL, GFFMHPMPOKP);
	}

	::System::Boolean CHJNLPFIIMA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ALLEIKOLAHJ_CHJNLPFIIMA_OFFSET))(this);
	}

	::System::Void NKLHAMODAJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALLEIKOLAHJ_NKLHAMODAJK_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALLEIKOLAHJ_DISPOSE_OFFSET))(this);
	}

	::System::Void HDKCKBNCOOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALLEIKOLAHJ_HDKCKBNCOOO_OFFSET))(this);
	}

	::System::Void IOIGOKCBDKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALLEIKOLAHJ_IOIGOKCBDKO_OFFSET))(this);
	}

	::System::Void ENONLOBNJOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALLEIKOLAHJ_ENONLOBNJOD_OFFSET))(this);
	}
};
