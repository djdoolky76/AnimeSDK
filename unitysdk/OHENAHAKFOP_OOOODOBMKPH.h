#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define OHENAHAKFOP_OOOODOBMKPH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1489F660)
#define OHENAHAKFOP_OOOODOBMKPH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1489FB10)
#define OHENAHAKFOP_OOOODOBMKPH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1489FB70)
#define OHENAHAKFOP_OOOODOBMKPH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1489FB20)
#define OHENAHAKFOP_OOOODOBMKPH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1489F650)
#define OHENAHAKFOP_OOOODOBMKPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1489F640)

inline static constexpr unsigned int OHENAHAKFOP_OOOODOBMKPH_TypeDefinitionIndex = 42283;

class OHENAHAKFOP_OOOODOBMKPH : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* KJOGBAGKKFE; // 0x10
	::MoleMole::Battle::Entity* IGGLFNJMIMD; // 0x18
	::System::Single JDGPOCBBICN; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x24
	::System::Int32 GNFMFOLJPBI; // 0x28
	::System::Int32 JBANBHPOBIP; // 0x2C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OHENAHAKFOP_OOOODOBMKPH__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHENAHAKFOP_OOOODOBMKPH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OHENAHAKFOP_OOOODOBMKPH_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OHENAHAKFOP_OOOODOBMKPH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHENAHAKFOP_OOOODOBMKPH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHENAHAKFOP_OOOODOBMKPH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
