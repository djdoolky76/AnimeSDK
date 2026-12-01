#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OLNIDGCACKM.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Timeline::ZNet { class ZNetGroupTrack; }
namespace UnityEngine::Timeline { class TimelineAsset; }

#define PJIAKJCMNDK_IAKHIGBJAHP_OFFSET UNITYSDK_OFFSET(0x1C1A5C10)

inline static constexpr unsigned int PJIAKJCMNDK_TypeDefinitionIndex = 40032;

class PJIAKJCMNDK : public ::System::Object
{
public:
	static ::MoleMole::Timeline::ZNet::ZNetGroupTrack* IAKHIGBJAHP(::UnityEngine::Timeline::TimelineAsset* CODOMDAKHOB, ::OLNIDGCACKM JNLHDGNFKHH)
	{
		return ((::MoleMole::Timeline::ZNet::ZNetGroupTrack*(*)(::UnityEngine::Timeline::TimelineAsset*, ::OLNIDGCACKM))((::PBYTE)hIl2Cpp + PJIAKJCMNDK_IAKHIGBJAHP_OFFSET))(CODOMDAKHOB, JNLHDGNFKHH);
	}
};
