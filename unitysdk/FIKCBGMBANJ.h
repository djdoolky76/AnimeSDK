#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define FIKCBGMBANJ_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x17BA5130)
#define FIKCBGMBANJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17BA52C0)

inline static constexpr unsigned int FIKCBGMBANJ_TypeDefinitionIndex = 64083;

class FIKCBGMBANJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIKCBGMBANJ__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + FIKCBGMBANJ_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
