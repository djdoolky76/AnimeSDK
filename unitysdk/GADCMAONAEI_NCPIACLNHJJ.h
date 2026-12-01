#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GADCMAONAEI_KIMMFOJMOGN.h"

namespace MoleMole { class MonoCurveMoveObjectRopeHandler; }
namespace RootMotion::FinalIK { class FABRIK; }

#define GADCMAONAEI_NCPIACLNHJJ_GPDODAGIAGN_OFFSET UNITYSDK_OFFSET(0x88E670)
#define GADCMAONAEI_NCPIACLNHJJ_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x88E680)

inline static constexpr unsigned int GADCMAONAEI_NCPIACLNHJJ_TypeDefinitionIndex = 61296;

struct alignas(8) GADCMAONAEI_NCPIACLNHJJ
{
	::MoleMole::MonoCurveMoveObjectRopeHandler* IJNGDGLAJDA; // 0x10
	::RootMotion::FinalIK::FABRIK* KANJCEFAPFI; // 0x18

	::System::Void GPDODAGIAGN(::GADCMAONAEI_KIMMFOJMOGN& KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::GADCMAONAEI_KIMMFOJMOGN&))((::PBYTE)hIl2Cpp + GADCMAONAEI_NCPIACLNHJJ_GPDODAGIAGN_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GADCMAONAEI_NCPIACLNHJJ_KLOIOCDONJE_OFFSET))(this);
	}
};
