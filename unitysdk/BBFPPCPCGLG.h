#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoScript/AimRectColor.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::HollowChessboard { class HollowEntity; }

#define BBFPPCPCGLG_EKMDANIKGHI_OFFSET UNITYSDK_OFFSET(0x17DBE450)
#define BBFPPCPCGLG_HEGAIGAMPMD_OFFSET UNITYSDK_OFFSET(0x17DBE6E0)

inline static constexpr unsigned int BBFPPCPCGLG_TypeDefinitionIndex = 58371;

class BBFPPCPCGLG : public ::System::Object
{
public:
	static ::System::Void EKMDANIKGHI(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG, ::ProtoScript::AimRectColor FMPOIEBNLFK, ::System::Boolean GCLIJBFLMNP, ::System::Boolean GGNFJBGLMCI, ::System::Boolean PBBNGGJHJPG)
	{
		return ((::System::Void(*)(::MoleMole::HollowChessboard::HollowEntity*, ::ProtoScript::AimRectColor, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BBFPPCPCGLG_EKMDANIKGHI_OFFSET))(GKLLGGAELNG, FMPOIEBNLFK, GCLIJBFLMNP, GGNFJBGLMCI, PBBNGGJHJPG);
	}

	static ::System::Void HEGAIGAMPMD(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + BBFPPCPCGLG_HEGAIGAMPMD_OFFSET))(GKLLGGAELNG);
	}
};
