#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HGGPHOLHMBO_PIANHEGFCMN;
namespace MoleMole::Battle { class Entity; }

#define HGGPHOLHMBO_CBFMLOPAOKE_CKMGHHEKNBM_OFFSET UNITYSDK_OFFSET(0x146241B0)
#define HGGPHOLHMBO_CBFMLOPAOKE__CTOR_OFFSET UNITYSDK_OFFSET(0x146241A0)

inline static constexpr unsigned int HGGPHOLHMBO_CBFMLOPAOKE_TypeDefinitionIndex = 94171;

class HGGPHOLHMBO_CBFMLOPAOKE : public ::System::Object
{
public:
	::HGGPHOLHMBO_PIANHEGFCMN* FKJKLFMLNDC; // 0x10
	::MoleMole::Battle::Entity* KDGLIEKCDJB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_CBFMLOPAOKE__CTOR_OFFSET))(this);
	}

	::System::Boolean CKMGHHEKNBM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_CBFMLOPAOKE_CKMGHHEKNBM_OFFSET))(this);
	}
};
