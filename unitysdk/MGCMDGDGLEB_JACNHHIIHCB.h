#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FELDDGKOCEM;
class HHKFPBENOLN;
class IGAHIFNBIPP;
class MGCMDGDGLEB;
class PJGMCPGBHDG;
namespace MoleMole::Config { class ConfigHollowChessboard; }

#define MGCMDGDGLEB_JACNHHIIHCB_EJFPNMBOJHL_OFFSET UNITYSDK_OFFSET(0x14F545B0)
#define MGCMDGDGLEB_JACNHHIIHCB__CTOR_OFFSET UNITYSDK_OFFSET(0x14F545A0)

inline static constexpr unsigned int MGCMDGDGLEB_JACNHHIIHCB_TypeDefinitionIndex = 86429;

class MGCMDGDGLEB_JACNHHIIHCB : public ::System::Object
{
public:
	::HHKFPBENOLN* DGKMJJILDJF; // 0x10
	::FELDDGKOCEM* CDCMDBGNLLH; // 0x18
	::IGAHIFNBIPP* KLFEKDGOOAD; // 0x20
	::PJGMCPGBHDG* PJEFMLGAFEI; // 0x28
	::MoleMole::Config::ConfigHollowChessboard* HBJOMBHDEDL; // 0x30
	::MGCMDGDGLEB* FNBOEMNMCMG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCMDGDGLEB_JACNHHIIHCB__CTOR_OFFSET))(this);
	}

	::System::Void EJFPNMBOJHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGCMDGDGLEB_JACNHHIIHCB_EJFPNMBOJHL_OFFSET))(this);
	}
};
