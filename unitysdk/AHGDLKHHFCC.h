#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define AHGDLKHHFCC_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x15B00FE0)
#define AHGDLKHHFCC_PINJHCJNOFL_OFFSET UNITYSDK_OFFSET(0x15B01060)
#define AHGDLKHHFCC__CTOR_OFFSET UNITYSDK_OFFSET(0x15B011F0)

inline static constexpr unsigned int AHGDLKHHFCC_TypeDefinitionIndex = 90199;

class AHGDLKHHFCC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHGDLKHHFCC__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + AHGDLKHHFCC_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	static ::System::Boolean PINJHCJNOFL(::OMAEGAOCBAK* GBHIOJNDKEM)
	{
		return ((::System::Boolean(*)(::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + AHGDLKHHFCC_PINJHCJNOFL_OFFSET))(GBHIOJNDKEM);
	}
};
