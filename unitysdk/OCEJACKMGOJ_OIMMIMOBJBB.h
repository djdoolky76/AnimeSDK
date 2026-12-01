#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

class OCEJACKMGOJ;
namespace MoleMole { class QuickEditorBattleTeamOption; }
namespace System { class String; }
template <typename T> class GANPOKIFOBM_1;

#define OCEJACKMGOJ_OIMMIMOBJBB_HMNDDJNDAKL_OFFSET UNITYSDK_OFFSET(0x1D820570)
#define OCEJACKMGOJ_OIMMIMOBJBB_LCDBBMANCBM_OFFSET UNITYSDK_OFFSET(0x1D820360)
#define OCEJACKMGOJ_OIMMIMOBJBB_MDOHKIOLDIJ_OFFSET UNITYSDK_OFFSET(0x1D820480)
#define OCEJACKMGOJ_OIMMIMOBJBB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D820350)

inline static constexpr unsigned int OCEJACKMGOJ_OIMMIMOBJBB_TypeDefinitionIndex = 89473;

class OCEJACKMGOJ_OIMMIMOBJBB : public ::System::Object
{
public:
	::GANPOKIFOBM_1<::MoleMole::QuickEditorBattleTeamOption*>* BCLBOIOHEKK; // 0x10
	::OCEJACKMGOJ* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEJACKMGOJ_OIMMIMOBJBB__CTOR_OFFSET))(this);
	}

	::System::String* LCDBBMANCBM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEJACKMGOJ_OIMMIMOBJBB_LCDBBMANCBM_OFFSET))(this);
	}

	::MoleMole::QuickEditorBattleTeamOption* MDOHKIOLDIJ()
	{
		return ((::MoleMole::QuickEditorBattleTeamOption*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEJACKMGOJ_OIMMIMOBJBB_MDOHKIOLDIJ_OFFSET))(this);
	}

	::System::Void HMNDDJNDAKL(::DKBHIPOBIJC& JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + OCEJACKMGOJ_OIMMIMOBJBB_HMNDDJNDAKL_OFFSET))(this, JKPKOLGAMFD);
	}
};
