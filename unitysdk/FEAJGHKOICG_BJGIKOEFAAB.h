#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ActivityRhythmClickBeatmapConfig; }
namespace System { class Action; }

#define FEAJGHKOICG_BJGIKOEFAAB_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x15CC1C30)
#define FEAJGHKOICG_BJGIKOEFAAB__CTOR_OFFSET UNITYSDK_OFFSET(0x15CC1C20)

inline static constexpr unsigned int FEAJGHKOICG_BJGIKOEFAAB_TypeDefinitionIndex = 57213;

class FEAJGHKOICG_BJGIKOEFAAB : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAJGHKOICG_BJGIKOEFAAB__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::ActivityRhythmClickBeatmapConfig* LFBNOKMPBLP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ActivityRhythmClickBeatmapConfig*))((::PBYTE)hIl2Cpp + FEAJGHKOICG_BJGIKOEFAAB_FCOIGNAJIFL_OFFSET))(this, LFBNOKMPBLP);
	}
};
