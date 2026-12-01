#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::HollowChessboard { class HollowEntity; }

#define ILBDFGBDNOK_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1483E9F0)
#define ILBDFGBDNOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1483EC50)

inline static constexpr unsigned int ILBDFGBDNOK_TypeDefinitionIndex = 45911;

class ILBDFGBDNOK : public ::System::Object
{
public:
	::System::Int32 JCBIJGPCAPP; // 0x10
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILBDFGBDNOK__CTOR_OFFSET))(this);
	}

	::System::Boolean Evaluate(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + ILBDFGBDNOK_EVALUATE_OFFSET))(this, GKLLGGAELNG);
	}
};
