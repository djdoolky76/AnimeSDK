#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define GPLFNKJDNAP_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x13CC26A0)
#define GPLFNKJDNAP__CTOR_OFFSET UNITYSDK_OFFSET(0x13CC2860)

inline static constexpr unsigned int GPLFNKJDNAP_TypeDefinitionIndex = 64797;

class GPLFNKJDNAP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLFNKJDNAP__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + GPLFNKJDNAP_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
