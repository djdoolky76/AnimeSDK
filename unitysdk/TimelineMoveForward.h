#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define TIMELINEMOVEFORWARD_ONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0xB43E8B0)
#define TIMELINEMOVEFORWARD_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xB43DFB0)
#define TIMELINEMOVEFORWARD__CTOR_OFFSET UNITYSDK_OFFSET(0xB43E840)
#define TIMELINEMOVEFORWARD___IFIXBASEPROXY_ONPLAYABLECREATE_OFFSET UNITYSDK_OFFSET(0xB43E890)
#define TIMELINEMOVEFORWARD___IFIXBASEPROXY_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0xB43E8A0)

inline static constexpr unsigned int TimelineMoveForward_TypeDefinitionIndex = 859;

class TimelineMoveForward : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* targets; // 0x10
	::System::Single distance; // 0x18
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* startPoses; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TIMELINEMOVEFORWARD__CTOR_OFFSET))(this);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067, ::System::Object* E35BCA7FE5EC905C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + TIMELINEMOVEFORWARD_PROCESSFRAME_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067, E35BCA7FE5EC905C);
	}

	::System::Void __iFixBaseProxy_OnPlayableCreate(::UnityEngine::Playables::Playable BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + TIMELINEMOVEFORWARD___IFIXBASEPROXY_ONPLAYABLECREATE_OFFSET))(this, BB578268137759BE);
	}

	::System::Void __iFixBaseProxy_ProcessFrame(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A, ::System::Object* F2529F2A3B190D25)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + TIMELINEMOVEFORWARD___IFIXBASEPROXY_PROCESSFRAME_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
	}

	::System::Void OnPlayableCreate(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + TIMELINEMOVEFORWARD_ONPLAYABLECREATE_OFFSET))(this, E24F2F5AE57FDDE6);
	}
};
