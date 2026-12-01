#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Animations/AnimationLayerMixerPlayable.h"

#define MOLEMOLE_TIMELINE_LOOKATTRACK_FFFONGHLLLD_MKPDFFIOLBA_OFFSET UNITYSDK_OFFSET(0x17A7DC70)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_FFFONGHLLLD__CTOR_OFFSET UNITYSDK_OFFSET(0x17A7DC60)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int LookAtTrack_FFFONGHLLLD_TypeDefinitionIndex = 46438;

	class LookAtTrack_FFFONGHLLLD : public ::System::Object
	{
	public:
		::UnityEngine::Animations::AnimationLayerMixerPlayable GLNMAIKDJLI; // 0x10
		::System::Int32 JBBBJHEDGJC; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_FFFONGHLLLD__CTOR_OFFSET))(this);
		}

		::System::Void MKPDFFIOLBA(::System::Single PINOEPMCMDB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_FFFONGHLLLD_MKPDFFIOLBA_OFFSET))(this, PINOEPMCMDB);
		}
	};
}
