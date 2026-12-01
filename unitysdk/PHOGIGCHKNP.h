#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHGIOPELDGJ.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/LNPHFPJPOHO.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class CNCEDJHGFGO;
namespace MoleMole::Battle { class Entity; }

#define PHOGIGCHKNP_BAFAMICFHAH_OFFSET UNITYSDK_OFFSET(0x1C19F910)
#define PHOGIGCHKNP_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x1C19F580)
#define PHOGIGCHKNP_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x1C19F900)
#define PHOGIGCHKNP_GGPOLMDIIGP_OFFSET UNITYSDK_OFFSET(0x1C19F690)
#define PHOGIGCHKNP_NMOCLFAFNGH_OFFSET UNITYSDK_OFFSET(0x1C19F8F0)
#define PHOGIGCHKNP_PNGGMBPAPHG_OFFSET UNITYSDK_OFFSET(0x1C19F7B0)
#define PHOGIGCHKNP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C19F720)

inline static constexpr unsigned int PHOGIGCHKNP_TypeDefinitionIndex = 50112;

class PHOGIGCHKNP : public ::LNPHFPJPOHO
{
public:
	::GGDFJOBIIIC ENCMOBEBKFA; // 0x90
	::AHGIOPELDGJ OBCEJLCABML; // 0xA8
	::System::Boolean PEMBBNHOGBG; // 0xC4
	::System::Boolean HDNAHDCIHEF; // 0xC5
	::System::Boolean HGCDIMGMABF; // 0xC6
	::System::Byte _padding0[0x1];
	::UnityEngine::Vector3 ECHOPDKOIOH; // 0xC8
	::UnityEngine::Vector3 IBCEGHHOEAP; // 0xD4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOGIGCHKNP__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOGIGCHKNP_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void GGPOLMDIIGP(::UnityEngine::AnimatorStateInfo IPLBACOAOFL, ::UnityEngine::AnimatorStateInfo PMNPOBKOKDL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorStateInfo))((::PBYTE)hIl2Cpp + PHOGIGCHKNP_GGPOLMDIIGP_OFFSET))(this, IPLBACOAOFL, PMNPOBKOKDL);
	}

	::System::Void PNGGMBPAPHG(::UnityEngine::AnimatorStateInfo JHCNJMPAMGC, ::UnityEngine::AnimatorStateInfo HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorStateInfo))((::PBYTE)hIl2Cpp + PHOGIGCHKNP_PNGGMBPAPHG_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::CNCEDJHGFGO* NMOCLFAFNGH()
	{
		return ((::CNCEDJHGFGO*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOGIGCHKNP_NMOCLFAFNGH_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOGIGCHKNP_DMCMALDCCNL_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* BAFAMICFHAH()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOGIGCHKNP_BAFAMICFHAH_OFFSET))(this);
	}
};
