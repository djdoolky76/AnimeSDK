#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LHLEDFCEKHP;

#define EONBBDACCOI_BABGJHEBLME_OFFSET UNITYSDK_OFFSET(0x1731C2A0)
#define EONBBDACCOI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1731C2C0)
#define EONBBDACCOI_EOHDMLKAJFJ_OFFSET UNITYSDK_OFFSET(0x1731C280)
#define EONBBDACCOI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1731C350)
#define EONBBDACCOI__CTOR_OFFSET UNITYSDK_OFFSET(0x1731C270)

inline static constexpr unsigned int EONBBDACCOI_TypeDefinitionIndex = 68399;

class EONBBDACCOI : public ::System::Object
{
public:
	::System::UInt32 LEBDIMEDIGP; // 0x10
	::System::UInt32 PALGDNFJPJD; // 0x14
	::System::Single HENKIIDDMLE; // 0x18
	::System::Single BCLNFMAPEHA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONBBDACCOI__CTOR_OFFSET))(this);
	}

	::System::UInt32 EOHDMLKAJFJ()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EONBBDACCOI_EOHDMLKAJFJ_OFFSET))(this);
	}

	::System::UInt32 BABGJHEBLME()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EONBBDACCOI_BABGJHEBLME_OFFSET))(this);
	}

	::EONBBDACCOI* DFKGBHLNJNB()
	{
		return ((::EONBBDACCOI*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONBBDACCOI_DFKGBHLNJNB_OFFSET))(this);
	}

	static ::EONBBDACCOI* GNKOMIEMKDG(::LHLEDFCEKHP* JCNPBHNNIJB)
	{
		return ((::EONBBDACCOI*(*)(::LHLEDFCEKHP*))((::PBYTE)hIl2Cpp + EONBBDACCOI_GNKOMIEMKDG_OFFSET))(JCNPBHNNIJB);
	}
};
