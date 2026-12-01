#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLJEEKMKHFI_LGAGDJFLGKC.h"
#include "unitysdk/System/Object.h"

class GLJEEKMKHFI;

#define GLJEEKMKHFI_HEGLNIPLPMJ_LKOKGCFGLEC_OFFSET UNITYSDK_OFFSET(0x12DB3D70)
#define GLJEEKMKHFI_HEGLNIPLPMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12DB3D60)

inline static constexpr unsigned int GLJEEKMKHFI_HEGLNIPLPMJ_TypeDefinitionIndex = 49850;

class GLJEEKMKHFI_HEGLNIPLPMJ : public ::System::Object
{
public:
	::GLJEEKMKHFI* PHHDCIKMJBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLJEEKMKHFI_HEGLNIPLPMJ__CTOR_OFFSET))(this);
	}

	::System::Boolean LKOKGCFGLEC(::GLJEEKMKHFI_LGAGDJFLGKC AFIGEKDGGDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::GLJEEKMKHFI_LGAGDJFLGKC))((::PBYTE)hIl2Cpp + GLJEEKMKHFI_HEGLNIPLPMJ_LKOKGCFGLEC_OFFSET))(this, AFIGEKDGGDN);
	}
};
