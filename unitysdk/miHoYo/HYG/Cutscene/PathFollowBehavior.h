#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachinePathBase_PositionUnits.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace Cinemachine { class CinemachineSmoothPath; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_CUTSCENE_PATHFOLLOWBEHAVIOR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xD32D1C0)
#define MIHOYO_HYG_CUTSCENE_PATHFOLLOWBEHAVIOR_SETPOSITION_OFFSET UNITYSDK_OFFSET(0xD32CFA0)
#define MIHOYO_HYG_CUTSCENE_PATHFOLLOWBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD32D5A0)
#define MIHOYO_HYG_CUTSCENE_PATHFOLLOWBEHAVIOR___IFIXBASEPROXY_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xD32D590)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int PathFollowBehavior_TypeDefinitionIndex = 18103;

	class PathFollowBehavior : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::Cinemachine::CinemachineSmoothPath* smoothPath; // 0x10
		::Cinemachine::CinemachinePathBase_PositionUnits _positionUnits; // 0x18
		::System::Single _curPosition; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_PATHFOLLOWBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void SetPosition(::System::Single A228E7B220F0A9E4, ::UnityEngine::Transform* FC109E6EB61D841E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_PATHFOLLOWBEHAVIOR_SETPOSITION_OFFSET))(this, A228E7B220F0A9E4, FC109E6EB61D841E);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Object* E35BCA7FE5EC905C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_PATHFOLLOWBEHAVIOR_PROCESSFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067, E35BCA7FE5EC905C);
		}

		::System::Void __iFixBaseProxy_ProcessFrame(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A, ::System::Object* F2529F2A3B190D25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_PATHFOLLOWBEHAVIOR___IFIXBASEPROXY_PROCESSFRAME_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}
	};
}
