#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCEKDAOBKBF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

#define HGCPCICKHME_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x19CCF2B0)
#define HGCPCICKHME_EEACCJOMHFL_OFFSET UNITYSDK_OFFSET(0x19CCF2A0)
#define HGCPCICKHME_HLGKEIGPBHI_OFFSET UNITYSDK_OFFSET(0x19CCF280)
#define HGCPCICKHME_KAMPENAALCK_OFFSET UNITYSDK_OFFSET(0x19CCF290)
#define HGCPCICKHME__CTOR_OFFSET UNITYSDK_OFFSET(0x19CCF470)

inline static constexpr unsigned int HGCPCICKHME_TypeDefinitionIndex = 66449;

class HGCPCICKHME : public ::System::Object
{
public:
	::System::UInt32 _BFDLKAHNCOC_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCPCICKHME__CTOR_OFFSET))(this);
	}

	::NCEKDAOBKBF HLGKEIGPBHI()
	{
		return ((::NCEKDAOBKBF(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCPCICKHME_HLGKEIGPBHI_OFFSET))(this);
	}

	::System::UInt32 KAMPENAALCK()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCPCICKHME_KAMPENAALCK_OFFSET))(this);
	}

	::System::Void EEACCJOMHFL(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HGCPCICKHME_EEACCJOMHFL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Nullable_1<::System::Boolean> CHJNLPFIIMA()
	{
		return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCPCICKHME_CHJNLPFIIMA_OFFSET))(this);
	}
};
