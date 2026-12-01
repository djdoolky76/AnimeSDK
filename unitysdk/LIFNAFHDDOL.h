#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::HollowChessboard { class HollowEntity; }

#define LIFNAFHDDOL_EVALUATE_OFFSET UNITYSDK_OFFSET(0x15D8C8E0)
#define LIFNAFHDDOL__CTOR_OFFSET UNITYSDK_OFFSET(0x15D8C930)

inline static constexpr unsigned int LIFNAFHDDOL_TypeDefinitionIndex = 50455;

class LIFNAFHDDOL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIFNAFHDDOL__CTOR_OFFSET))(this);
	}

	::System::Boolean Evaluate(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + LIFNAFHDDOL_EVALUATE_OFFSET))(this, GKLLGGAELNG);
	}
};
