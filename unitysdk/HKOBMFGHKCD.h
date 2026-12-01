#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define HKOBMFGHKCD_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1C710100)
#define HKOBMFGHKCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1C710180)

inline static constexpr unsigned int HKOBMFGHKCD_TypeDefinitionIndex = 40176;

class HKOBMFGHKCD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOBMFGHKCD__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + HKOBMFGHKCD_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
