#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class TurnBattleEntityUnit; }

#define EDGKCMOCAGJ_KAOKIPFEHOA_NADEBEPBIOO_OFFSET UNITYSDK_OFFSET(0x12F08920)
#define EDGKCMOCAGJ_KAOKIPFEHOA__CTOR_OFFSET UNITYSDK_OFFSET(0x12F08910)

inline static constexpr unsigned int EDGKCMOCAGJ_KAOKIPFEHOA_TypeDefinitionIndex = 85075;

class EDGKCMOCAGJ_KAOKIPFEHOA : public ::System::Object
{
public:
	::GGDFJOBIIIC KDGLIEKCDJB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGKCMOCAGJ_KAOKIPFEHOA__CTOR_OFFSET))(this);
	}

	::System::Boolean NADEBEPBIOO(::MoleMole::TurnBattleEntityUnit* CGPFJEDKJNH)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::TurnBattleEntityUnit*))((::PBYTE)hIl2Cpp + EDGKCMOCAGJ_KAOKIPFEHOA_NADEBEPBIOO_OFFSET))(this, CGPFJEDKJNH);
	}
};
