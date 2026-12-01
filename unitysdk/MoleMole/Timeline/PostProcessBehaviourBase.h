#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/TimeLinePlayableBehaviour.h"

#define MOLEMOLE_TIMELINE_POSTPROCESSBEHAVIOURBASE_NKFOAHLHGKM_OFFSET UNITYSDK_OFFSET(0x1AD7D480)
#define MOLEMOLE_TIMELINE_POSTPROCESSBEHAVIOURBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD788C0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int PostProcessBehaviourBase_TypeDefinitionIndex = 41896;

	class PostProcessBehaviourBase : public ::MoleMole::Timeline::TimeLinePlayableBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_POSTPROCESSBEHAVIOURBASE__CTOR_OFFSET))(this);
		}

		::System::Void NKFOAHLHGKM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_POSTPROCESSBEHAVIOURBASE_NKFOAHLHGKM_OFFSET))(this);
		}
	};
}
