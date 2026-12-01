#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define AHENAADOBBM_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1D118FF0)
#define AHENAADOBBM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1190B0)

inline static constexpr unsigned int AHENAADOBBM_TypeDefinitionIndex = 53544;

class AHENAADOBBM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHENAADOBBM__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + AHENAADOBBM_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
