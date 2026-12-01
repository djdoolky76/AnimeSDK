#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::HollowChessboard { class HollowEntity; }

#define KDMGJMNMFIH_EVALUATE_OFFSET UNITYSDK_OFFSET(0x18132B50)
#define KDMGJMNMFIH__CTOR_OFFSET UNITYSDK_OFFSET(0x18132BA0)

inline static constexpr unsigned int KDMGJMNMFIH_TypeDefinitionIndex = 66350;

class KDMGJMNMFIH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDMGJMNMFIH__CTOR_OFFSET))(this);
	}

	::System::Boolean Evaluate(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + KDMGJMNMFIH_EVALUATE_OFFSET))(this, GKLLGGAELNG);
	}
};
