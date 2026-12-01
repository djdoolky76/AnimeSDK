#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GCCAGBPGEMG;

#define GCCAGBPGEMG_MPLOLAJBILH_GAEGJOKDMGK_OFFSET UNITYSDK_OFFSET(0x145D4160)
#define GCCAGBPGEMG_MPLOLAJBILH__CTOR_OFFSET UNITYSDK_OFFSET(0x145D4150)

inline static constexpr unsigned int GCCAGBPGEMG_MPLOLAJBILH_TypeDefinitionIndex = 81370;

class GCCAGBPGEMG_MPLOLAJBILH : public ::System::Object
{
public:
	::GCCAGBPGEMG* FNBOEMNMCMG; // 0x10
	::System::Int32 MEMMJDJHOEM; // 0x18
	::System::Int32 BIOCAHKFBAA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_MPLOLAJBILH__CTOR_OFFSET))(this);
	}

	::System::Void GAEGJOKDMGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCAGBPGEMG_MPLOLAJBILH_GAEGJOKDMGK_OFFSET))(this);
	}
};
