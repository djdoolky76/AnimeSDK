#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define NKAOHDLCOJN_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x12A27F20)
#define NKAOHDLCOJN__CTOR_OFFSET UNITYSDK_OFFSET(0x12A27FA0)

inline static constexpr unsigned int NKAOHDLCOJN_TypeDefinitionIndex = 65075;

class NKAOHDLCOJN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKAOHDLCOJN__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + NKAOHDLCOJN_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
