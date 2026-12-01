#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GMGIPLPLNBA_LLAEJAIDFAG_OFFSET UNITYSDK_OFFSET(0x152014F0)
#define GMGIPLPLNBA_NAAAFKKHCCA_OFFSET UNITYSDK_OFFSET(0x15201430)
#define GMGIPLPLNBA_PBGEECEDJHD_OFFSET UNITYSDK_OFFSET(0x15201320)
#define GMGIPLPLNBA__CCTOR_OFFSET UNITYSDK_OFFSET(0x15201310)

inline static constexpr unsigned int GMGIPLPLNBA_TypeDefinitionIndex = 81132;

class GMGIPLPLNBA : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_HLNBLHGOMAE()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GMGIPLPLNBA_TypeDefinitionIndex)->GetStaticField(0x105D0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMGIPLPLNBA__CCTOR_OFFSET))();
	}

	static ::System::Boolean PBGEECEDJHD()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GMGIPLPLNBA_PBGEECEDJHD_OFFSET))();
	}

	static ::System::Boolean NAAAFKKHCCA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GMGIPLPLNBA_NAAAFKKHCCA_OFFSET))();
	}

	static ::System::Boolean LLAEJAIDFAG()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GMGIPLPLNBA_LLAEJAIDFAG_OFFSET))();
	}
};
