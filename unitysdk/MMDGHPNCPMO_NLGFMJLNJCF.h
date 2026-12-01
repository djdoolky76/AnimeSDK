#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

class MMDGHPNCPMO;
namespace MoleMole { class UIGeneralBattleQuickTeamWidgetController_Context; }
template <typename T> class GANPOKIFOBM_1;

#define MMDGHPNCPMO_NLGFMJLNJCF_HMNDDJNDAKL_OFFSET UNITYSDK_OFFSET(0x108317C0)
#define MMDGHPNCPMO_NLGFMJLNJCF_MDOHKIOLDIJ_OFFSET UNITYSDK_OFFSET(0x10831830)
#define MMDGHPNCPMO_NLGFMJLNJCF__CTOR_OFFSET UNITYSDK_OFFSET(0x108317B0)

inline static constexpr unsigned int MMDGHPNCPMO_NLGFMJLNJCF_TypeDefinitionIndex = 63816;

class MMDGHPNCPMO_NLGFMJLNJCF : public ::System::Object
{
public:
	::GANPOKIFOBM_1<::System::Object*>* BCLBOIOHEKK; // 0x10
	::MMDGHPNCPMO* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDGHPNCPMO_NLGFMJLNJCF__CTOR_OFFSET))(this);
	}

	::System::Void HMNDDJNDAKL(::DKBHIPOBIJC& JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + MMDGHPNCPMO_NLGFMJLNJCF_HMNDDJNDAKL_OFFSET))(this, JKPKOLGAMFD);
	}

	::MoleMole::UIGeneralBattleQuickTeamWidgetController_Context* MDOHKIOLDIJ()
	{
		return ((::MoleMole::UIGeneralBattleQuickTeamWidgetController_Context*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMDGHPNCPMO_NLGFMJLNJCF_MDOHKIOLDIJ_OFFSET))(this);
	}
};
