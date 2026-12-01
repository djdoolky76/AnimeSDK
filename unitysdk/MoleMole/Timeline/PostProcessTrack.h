#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

class DLDABNNLMGP;

#define MOLEMOLE_TIMELINE_POSTPROCESSTRACK_MPFFHDBEECD_OFFSET UNITYSDK_OFFSET(0x17D72710)
#define MOLEMOLE_TIMELINE_POSTPROCESSTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x17D726B0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int PostProcessTrack_TypeDefinitionIndex = 46224;

	class PostProcessTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Boolean dontResetWhenDestroy; // 0xB0
		::System::Boolean dontResetActive; // 0xB1

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_POSTPROCESSTRACK__CTOR_OFFSET))(this);
		}

		::System::Void MPFFHDBEECD(::DLDABNNLMGP* HNMGIJBCPHB)
		{
			return ((::System::Void(*)(::PVOID, ::DLDABNNLMGP*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_POSTPROCESSTRACK_MPFFHDBEECD_OFFSET))(this, HNMGIJBCPHB);
		}
	};
}
