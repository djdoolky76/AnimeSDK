#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DACILFEAKOF;

#define GKMCMAAKOBI_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x15FC4E10)
#define GKMCMAAKOBI__CTOR_OFFSET UNITYSDK_OFFSET(0x15FC5340)

inline static constexpr unsigned int GKMCMAAKOBI_TypeDefinitionIndex = 71828;

class GKMCMAAKOBI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMCMAAKOBI__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::DACILFEAKOF* BIEMAHMEEOM, ::DACILFEAKOF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::DACILFEAKOF*, ::DACILFEAKOF*))((::PBYTE)hIl2Cpp + GKMCMAAKOBI_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
