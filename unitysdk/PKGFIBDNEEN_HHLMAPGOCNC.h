#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class DGMJHGJLFCO;
template <typename T> class OFFOKECEPFF_1;

#define PKGFIBDNEEN_HHLMAPGOCNC_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x18E6F870)
#define PKGFIBDNEEN_HHLMAPGOCNC__CTOR_OFFSET UNITYSDK_OFFSET(0x18E6F8F0)

inline static constexpr unsigned int PKGFIBDNEEN_HHLMAPGOCNC_TypeDefinitionIndex = 85129;

class PKGFIBDNEEN_HHLMAPGOCNC : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::DGMJHGJLFCO*>* FINCMIBFEKE; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGFIBDNEEN_HHLMAPGOCNC__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGFIBDNEEN_HHLMAPGOCNC_ONCREATEPROPERTY_OFFSET))(this);
	}
};
