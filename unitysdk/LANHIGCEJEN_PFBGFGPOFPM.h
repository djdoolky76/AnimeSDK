#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/Object.h"

#define LANHIGCEJEN_PFBGFGPOFPM_GEECOIJMLPJ_OFFSET UNITYSDK_OFFSET(0x183B6370)
#define LANHIGCEJEN_PFBGFGPOFPM__CTOR_OFFSET UNITYSDK_OFFSET(0x183B6360)

inline static constexpr unsigned int LANHIGCEJEN_PFBGFGPOFPM_TypeDefinitionIndex = 54225;

class LANHIGCEJEN_PFBGFGPOFPM : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::HollowChessboardUID EPOGINMHDPA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_PFBGFGPOFPM__CTOR_OFFSET))(this);
	}

	::System::Void GEECOIJMLPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_PFBGFGPOFPM_GEECOIJMLPJ_OFFSET))(this);
	}
};
