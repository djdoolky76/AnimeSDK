#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoGamepadSpaceList; }

#define GPONPOMLBHO_EPNEKFALHOF_LJKAGJDDBHM_OFFSET UNITYSDK_OFFSET(0x18BEB550)
#define GPONPOMLBHO_EPNEKFALHOF__CTOR_OFFSET UNITYSDK_OFFSET(0x18BEB540)

inline static constexpr unsigned int GPONPOMLBHO_EPNEKFALHOF_TypeDefinitionIndex = 83042;

class GPONPOMLBHO_EPNEKFALHOF : public ::System::Object
{
public:
	::MoleMole::MonoGamepadSpaceList* GOGJODBCPHH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPONPOMLBHO_EPNEKFALHOF__CTOR_OFFSET))(this);
	}

	::System::Void LJKAGJDDBHM(::System::Boolean DHBCEFOMCDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GPONPOMLBHO_EPNEKFALHOF_LJKAGJDDBHM_OFFSET))(this, DHBCEFOMCDL);
	}
};
