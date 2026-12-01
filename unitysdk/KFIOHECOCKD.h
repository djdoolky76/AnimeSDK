#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFMDIDNNNFJ;

#define KFIOHECOCKD_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x15849CE0)
#define KFIOHECOCKD__CTOR_OFFSET UNITYSDK_OFFSET(0x15849D60)

inline static constexpr unsigned int KFIOHECOCKD_TypeDefinitionIndex = 62705;

class KFIOHECOCKD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFIOHECOCKD__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::AFMDIDNNNFJ* BIEMAHMEEOM, ::AFMDIDNNNFJ* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::AFMDIDNNNFJ*, ::AFMDIDNNNFJ*))((::PBYTE)hIl2Cpp + KFIOHECOCKD_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
