#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCEKDAOBKBF.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define FILMLFHCAPK_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x1734EFB0)
#define FILMLFHCAPK_EEACCJOMHFL_OFFSET UNITYSDK_OFFSET(0x1734EFA0)
#define FILMLFHCAPK_HLGKEIGPBHI_OFFSET UNITYSDK_OFFSET(0x1734EF80)
#define FILMLFHCAPK_KAMPENAALCK_OFFSET UNITYSDK_OFFSET(0x1734EF90)
#define FILMLFHCAPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1734EFF0)

inline static constexpr unsigned int FILMLFHCAPK_TypeDefinitionIndex = 47095;

class FILMLFHCAPK : public ::System::Object
{
public:
	::System::Nullable_1<::System::Boolean> IEBBMEMGEJL; // 0x10
	::System::UInt32 _BFDLKAHNCOC_k__BackingField; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FILMLFHCAPK__CTOR_OFFSET))(this);
	}

	::NCEKDAOBKBF HLGKEIGPBHI()
	{
		return ((::NCEKDAOBKBF(*)(::PVOID))((::PBYTE)hIl2Cpp + FILMLFHCAPK_HLGKEIGPBHI_OFFSET))(this);
	}

	::System::UInt32 KAMPENAALCK()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FILMLFHCAPK_KAMPENAALCK_OFFSET))(this);
	}

	::System::Void EEACCJOMHFL(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FILMLFHCAPK_EEACCJOMHFL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Nullable_1<::System::Boolean> CHJNLPFIIMA()
	{
		return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + FILMLFHCAPK_CHJNLPFIIMA_OFFSET))(this);
	}
};
