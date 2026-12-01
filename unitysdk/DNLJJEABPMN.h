#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOKEBFMICEJ.h"
#include "unitysdk/NDOHIEKMDIB.h"

#define DNLJJEABPMN_CDBEGFAGFMK_OFFSET UNITYSDK_OFFSET(0x210D6BC0)
#define DNLJJEABPMN_NEFPGNFFPFI_OFFSET UNITYSDK_OFFSET(0x210D6BB0)
#define DNLJJEABPMN__CTOR_OFFSET UNITYSDK_OFFSET(0x210D6C10)

inline static constexpr unsigned int DNLJJEABPMN_TypeDefinitionIndex = 30027;

class DNLJJEABPMN : public ::NDOHIEKMDIB
{
public:
	::System::Single HJJFNIJOBKB; // 0x10
	::System::Single NDENNIHIHLB; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLJJEABPMN__CTOR_OFFSET))(this);
	}

	::DOKEBFMICEJ NEFPGNFFPFI()
	{
		return ((::DOKEBFMICEJ(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLJJEABPMN_NEFPGNFFPFI_OFFSET))(this);
	}

	::System::Single CDBEGFAGFMK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLJJEABPMN_CDBEGFAGFMK_OFFSET))(this);
	}
};
