#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace Cinemachine { class ICameraOverrideStack; }
namespace System { class Object; }

#define CINEMACHINEMIXER_GETDELTATIME_OFFSET UNITYSDK_OFFSET(0xD859FD0)
#define CINEMACHINEMIXER_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0xD85A040)
#define CINEMACHINEMIXER_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0xD85B030)
#define CINEMACHINEMIXER_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xD85A0F0)
#define CINEMACHINEMIXER__CTOR_OFFSET UNITYSDK_OFFSET(0xD859FC0)

inline static constexpr unsigned int CinemachineMixer_TypeDefinitionIndex = 56994;

class CinemachineMixer : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::Cinemachine::ICameraOverrideStack* m_BrainOverrideStack; // 0x10
	::System::Int32 m_BrainOverrideId; // 0x18
	::System::Boolean m_PreviewPlay; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINEMIXER__CTOR_OFFSET))(this);
	}

	::System::Single GetDeltaTime(::System::Single E137857F053F828C)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINEMIXER_GETDELTATIME_OFFSET))(this, E137857F053F828C);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + CINEMACHINEMIXER_ONPLAYABLEDESTROY_OFFSET))(this, E24F2F5AE57FDDE6);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Object* E35BCA7FE5EC905C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + CINEMACHINEMIXER_PROCESSFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067, E35BCA7FE5EC905C);
	}

	::System::Void PrepareFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + CINEMACHINEMIXER_PREPAREFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
	}
};
