#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OBLNJFBFBJL;
class PKGFIBDNEEN;

#define PKGFIBDNEEN_DPNLGMGKCPI_LJAHNCBBODM_OFFSET UNITYSDK_OFFSET(0x1803FA50)
#define PKGFIBDNEEN_DPNLGMGKCPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1803FA40)

inline static constexpr unsigned int PKGFIBDNEEN_DPNLGMGKCPI_TypeDefinitionIndex = 85128;

class PKGFIBDNEEN_DPNLGMGKCPI : public ::System::Object
{
public:
	::OBLNJFBFBJL* HBHNKKCKGEC; // 0x10
	::PKGFIBDNEEN* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGFIBDNEEN_DPNLGMGKCPI__CTOR_OFFSET))(this);
	}

	::System::Void LJAHNCBBODM(::System::Int32 GAKGFFJGEMC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKGFIBDNEEN_DPNLGMGKCPI_LJAHNCBBODM_OFFSET))(this, GAKGFFJGEMC);
	}
};
