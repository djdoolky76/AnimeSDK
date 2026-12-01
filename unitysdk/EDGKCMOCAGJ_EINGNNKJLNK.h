#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class TurnBattleEntityUnit; }

#define EDGKCMOCAGJ_EINGNNKJLNK_OGLJAIFADHL_OFFSET UNITYSDK_OFFSET(0x1966EBD0)
#define EDGKCMOCAGJ_EINGNNKJLNK__CTOR_OFFSET UNITYSDK_OFFSET(0x1966EBC0)

inline static constexpr unsigned int EDGKCMOCAGJ_EINGNNKJLNK_TypeDefinitionIndex = 85078;

class EDGKCMOCAGJ_EINGNNKJLNK : public ::System::Object
{
public:
	::System::Single LHCFOMOPKPM; // 0x10
	::UnityEngine::Vector3 FKJFDNEMOMG; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGKCMOCAGJ_EINGNNKJLNK__CTOR_OFFSET))(this);
	}

	::System::Boolean OGLJAIFADHL(::MoleMole::TurnBattleEntityUnit* KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::TurnBattleEntityUnit*))((::PBYTE)hIl2Cpp + EDGKCMOCAGJ_EINGNNKJLNK_OGLJAIFADHL_OFFSET))(this, KDGLIEKCDJB);
	}
};
