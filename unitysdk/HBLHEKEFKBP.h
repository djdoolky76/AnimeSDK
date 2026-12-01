#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define HBLHEKEFKBP_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1A3E42A0)
#define HBLHEKEFKBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3E43E0)

inline static constexpr unsigned int HBLHEKEFKBP_TypeDefinitionIndex = 88123;

class HBLHEKEFKBP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLHEKEFKBP__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + HBLHEKEFKBP_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
