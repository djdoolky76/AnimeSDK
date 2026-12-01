#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define IOOEJALBKGD_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x14D7D600)
#define IOOEJALBKGD__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7D800)

inline static constexpr unsigned int IOOEJALBKGD_TypeDefinitionIndex = 57777;

class IOOEJALBKGD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOOEJALBKGD__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + IOOEJALBKGD_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
