#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define CKFFNKKIMNL_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1323B500)
#define CKFFNKKIMNL__CTOR_OFFSET UNITYSDK_OFFSET(0x1323B660)

inline static constexpr unsigned int CKFFNKKIMNL_TypeDefinitionIndex = 80722;

class CKFFNKKIMNL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFFNKKIMNL__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + CKFFNKKIMNL_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
