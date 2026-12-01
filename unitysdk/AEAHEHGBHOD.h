#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define AEAHEHGBHOD_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x14697400)
#define AEAHEHGBHOD__CTOR_OFFSET UNITYSDK_OFFSET(0x14697490)

inline static constexpr unsigned int AEAHEHGBHOD_TypeDefinitionIndex = 65380;

class AEAHEHGBHOD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEAHEHGBHOD__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + AEAHEHGBHOD_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
