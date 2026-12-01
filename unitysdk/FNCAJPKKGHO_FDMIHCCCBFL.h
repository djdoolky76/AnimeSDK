#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
namespace MoleMole::Config { class ConfigHollowChessboard_Flash; }
namespace System { class Action; }

#define FNCAJPKKGHO_FDMIHCCCBFL_BAMKKAHCHBB_OFFSET UNITYSDK_OFFSET(0x13BD6900)
#define FNCAJPKKGHO_FDMIHCCCBFL_EHEPAJPGNOM_OFFSET UNITYSDK_OFFSET(0x13BD6920)
#define FNCAJPKKGHO_FDMIHCCCBFL_EHFMGLAHNPI_OFFSET UNITYSDK_OFFSET(0x13BD69A0)
#define FNCAJPKKGHO_FDMIHCCCBFL__CTOR_OFFSET UNITYSDK_OFFSET(0x13BD68F0)

inline static constexpr unsigned int FNCAJPKKGHO_FDMIHCCCBFL_TypeDefinitionIndex = 58029;

class FNCAJPKKGHO_FDMIHCCCBFL : public ::System::Object
{
public:
	::MoleMole::Config::ConfigHollowChessboard_Flash* PJMHBMAEFJP; // 0x10
	::FNCAJPKKGHO* FNBOEMNMCMG; // 0x18
	::System::Action* ODICOAMIMDA; // 0x20
	::System::Action* ODDDELJDKJH; // 0x28
	::System::Boolean HPPDKNGOGNK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_FDMIHCCCBFL__CTOR_OFFSET))(this);
	}

	::System::Void BAMKKAHCHBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_FDMIHCCCBFL_BAMKKAHCHBB_OFFSET))(this);
	}

	::System::Void EHEPAJPGNOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_FDMIHCCCBFL_EHEPAJPGNOM_OFFSET))(this);
	}

	::System::Void EHFMGLAHNPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_FDMIHCCCBFL_EHFMGLAHNPI_OFFSET))(this);
	}
};
