#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/MultiplayerGames/GameActionBase.h"

namespace System { class Action; }

#define B188C07ED9370E84_FB69388605927650_OFFSET UNITYSDK_OFFSET(0xB35ED70)
#define B188C07ED9370E84__CTOR_OFFSET UNITYSDK_OFFSET(0xB35EE30)

inline static constexpr unsigned int B188C07ED9370E84_TypeDefinitionIndex = 7221;

class B188C07ED9370E84 : public ::miHoYo::HYG::MultiplayerGames::GameActionBase
{
public:
	::System::Action* B68FE63E3C4511BA; // 0x10

	::System::Void _ctor(::System::Action* B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + B188C07ED9370E84__CTOR_OFFSET))(this, B68FE63E3C4511BA);
	}

	::System::Void FB69388605927650()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B188C07ED9370E84_FB69388605927650_OFFSET))(this);
	}
};
