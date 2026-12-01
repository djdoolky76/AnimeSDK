#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGHBIGMPIOC.h"
#include "unitysdk/System/Object.h"

#define CKGOOEBPKAK_GDLBNMBGCIN_OFFSET UNITYSDK_OFFSET(0x20F61260)
#define CKGOOEBPKAK_HFLMDGBFOIC_OFFSET UNITYSDK_OFFSET(0x20F61220)
#define CKGOOEBPKAK__CTOR_OFFSET UNITYSDK_OFFSET(0x20F61210)

inline static constexpr unsigned int CKGOOEBPKAK_TypeDefinitionIndex = 29576;

class CKGOOEBPKAK : public ::System::Object
{
public:
	::System::Boolean CDAPEICAMIA; // 0x10

	::System::Void _ctor(::System::Boolean CDAPEICAMIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CKGOOEBPKAK__CTOR_OFFSET))(this, CDAPEICAMIA);
	}

	::PGHBIGMPIOC HFLMDGBFOIC()
	{
		return ((::PGHBIGMPIOC(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGOOEBPKAK_HFLMDGBFOIC_OFFSET))(this);
	}

	::System::Boolean GDLBNMBGCIN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGOOEBPKAK_GDLBNMBGCIN_OFFSET))(this);
	}
};
