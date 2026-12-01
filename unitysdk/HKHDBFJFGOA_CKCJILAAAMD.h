#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Spine { class TrackEntry; }
namespace System { class Action; }

#define HKHDBFJFGOA_CKCJILAAAMD_MOIFPNIJDIK_OFFSET UNITYSDK_OFFSET(0x16975350)
#define HKHDBFJFGOA_CKCJILAAAMD__CTOR_OFFSET UNITYSDK_OFFSET(0x16975340)

inline static constexpr unsigned int HKHDBFJFGOA_CKCJILAAAMD_TypeDefinitionIndex = 46195;

class HKHDBFJFGOA_CKCJILAAAMD : public ::System::Object
{
public:
	::System::Action* AOGKOAHAILG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKHDBFJFGOA_CKCJILAAAMD__CTOR_OFFSET))(this);
	}

	::System::Void MOIFPNIJDIK(::Spine::TrackEntry* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*))((::PBYTE)hIl2Cpp + HKHDBFJFGOA_CKCJILAAAMD_MOIFPNIJDIK_OFFSET))(this, OOFOCBNMLHG);
	}
};
