#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define OMKLHPOFCHL_MKBGPNPLMMF_OKBGLOODNBL_OFFSET UNITYSDK_OFFSET(0x15044BF0)
#define OMKLHPOFCHL_MKBGPNPLMMF__CTOR_OFFSET UNITYSDK_OFFSET(0x15044BE0)

inline static constexpr unsigned int OMKLHPOFCHL_MKBGPNPLMMF_TypeDefinitionIndex = 84929;

class OMKLHPOFCHL_MKBGPNPLMMF : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* NLGAOEKAKDI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKLHPOFCHL_MKBGPNPLMMF__CTOR_OFFSET))(this);
	}

	::System::Void OKBGLOODNBL(::MoleMole::Battle::Entity* HPLOKKDMELE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OMKLHPOFCHL_MKBGPNPLMMF_OKBGLOODNBL_OFFSET))(this, HPLOKKDMELE);
	}
};
