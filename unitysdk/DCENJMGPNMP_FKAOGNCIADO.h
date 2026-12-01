#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IGKKPBMEKBF;
namespace MoleMole::Battle { class Entity; }

#define DCENJMGPNMP_FKAOGNCIADO_LDAPMKBFBML_OFFSET UNITYSDK_OFFSET(0x18B8D2B0)
#define DCENJMGPNMP_FKAOGNCIADO__CTOR_OFFSET UNITYSDK_OFFSET(0x18B8D2A0)

inline static constexpr unsigned int DCENJMGPNMP_FKAOGNCIADO_TypeDefinitionIndex = 95301;

class DCENJMGPNMP_FKAOGNCIADO : public ::System::Object
{
public:
	::IGKKPBMEKBF* IFGHEICHNEN; // 0x10
	::MoleMole::Battle::Entity* FJMKJNLDGLJ; // 0x18
	::System::Int32 POEGBGEFHLK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCENJMGPNMP_FKAOGNCIADO__CTOR_OFFSET))(this);
	}

	::System::Void LDAPMKBFBML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCENJMGPNMP_FKAOGNCIADO_LDAPMKBFBML_OFFSET))(this);
	}
};
