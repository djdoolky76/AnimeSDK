#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define OFGHPAOFABK_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1292FE20)
#define OFGHPAOFABK__CTOR_OFFSET UNITYSDK_OFFSET(0x12930040)

inline static constexpr unsigned int OFGHPAOFABK_TypeDefinitionIndex = 93870;

class OFGHPAOFABK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGHPAOFABK__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + OFGHPAOFABK_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
