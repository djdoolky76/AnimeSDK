#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIOPAFJPIEO;
namespace MoleMole::HollowChessboard { class HollowEntity; }

#define HLKMFMDGLGA_DLPOEHIJNMI_GIFKCHJBAJN_OFFSET UNITYSDK_OFFSET(0x188D5940)
#define HLKMFMDGLGA_DLPOEHIJNMI__CTOR_OFFSET UNITYSDK_OFFSET(0x188D5930)

inline static constexpr unsigned int HLKMFMDGLGA_DLPOEHIJNMI_TypeDefinitionIndex = 78127;

class HLKMFMDGLGA_DLPOEHIJNMI : public ::System::Object
{
public:
	::BIOPAFJPIEO* EGCKBJEDPEB; // 0x10
	::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKMFMDGLGA_DLPOEHIJNMI__CTOR_OFFSET))(this);
	}

	::System::Void GIFKCHJBAJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKMFMDGLGA_DLPOEHIJNMI_GIFKCHJBAJN_OFFSET))(this);
	}
};
