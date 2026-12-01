#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
namespace MoleMole::Config { class ConfigHollowChessboard_Move; }
namespace System { class Action; }

#define FNCAJPKKGHO_AFJICNLADNL_ICIBFMKEEKD_OFFSET UNITYSDK_OFFSET(0x1604A550)
#define FNCAJPKKGHO_AFJICNLADNL_MJNDJEILHGD_OFFSET UNITYSDK_OFFSET(0x1604A750)
#define FNCAJPKKGHO_AFJICNLADNL__CTOR_OFFSET UNITYSDK_OFFSET(0x1604A540)

inline static constexpr unsigned int FNCAJPKKGHO_AFJICNLADNL_TypeDefinitionIndex = 58025;

class FNCAJPKKGHO_AFJICNLADNL : public ::System::Object
{
public:
	::FNCAJPKKGHO* FNBOEMNMCMG; // 0x10
	::System::Action* ODICOAMIMDA; // 0x18
	::MoleMole::Config::ConfigHollowChessboard_Move* PJMHBMAEFJP; // 0x20
	::System::Single MIHCPCOGBBM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_AFJICNLADNL__CTOR_OFFSET))(this);
	}

	::System::Void ICIBFMKEEKD(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_AFJICNLADNL_ICIBFMKEEKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MJNDJEILHGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_AFJICNLADNL_MJNDJEILHGD_OFFSET))(this);
	}
};
