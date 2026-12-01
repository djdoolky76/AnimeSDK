#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace MoleMole::Battle { class Entity; }

#define DLJOKIKBNPE_HBHFGCGNELF_EJEMBNPPFBB_OFFSET UNITYSDK_OFFSET(0x19A21E90)
#define DLJOKIKBNPE_HBHFGCGNELF__CTOR_OFFSET UNITYSDK_OFFSET(0x19A21E80)

inline static constexpr unsigned int DLJOKIKBNPE_HBHFGCGNELF_TypeDefinitionIndex = 58773;

class DLJOKIKBNPE_HBHFGCGNELF : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* LMGFHGFHPJH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_HBHFGCGNELF__CTOR_OFFSET))(this);
	}

	::System::Void EJEMBNPPFBB(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DLJOKIKBNPE_HBHFGCGNELF_EJEMBNPPFBB_OFFSET))(this, GKLLGGAELNG);
	}
};
