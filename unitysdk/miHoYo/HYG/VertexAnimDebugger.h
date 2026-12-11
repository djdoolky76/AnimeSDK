#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_VERTEXANIMDEBUGGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD206AD0)
#define MIHOYO_HYG_VERTEXANIMDEBUGGER_SHAKETREE_OFFSET UNITYSDK_OFFSET(0xD2069C0)
#define MIHOYO_HYG_VERTEXANIMDEBUGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD206950)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VertexAnimDebugger_TypeDefinitionIndex = 17619;

	class VertexAnimDebugger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::GameObject* testObj; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Vector4>* _actorPositionHeightList; // 0x28
		::UnityEngine::GameObject* pushActorObj; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIMDEBUGGER__CTOR_OFFSET))(this);
		}

		::System::Void ShakeTree()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIMDEBUGGER_SHAKETREE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIMDEBUGGER_LATEUPDATE_OFFSET))(this);
		}
	};
}
