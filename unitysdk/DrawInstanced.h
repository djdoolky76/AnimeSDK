#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define DRAWINSTANCED_AWAKE_OFFSET UNITYSDK_OFFSET(0xAB339C0)
#define DRAWINSTANCED_ONRENDEROBJECT_OFFSET UNITYSDK_OFFSET(0xAB33C50)
#define DRAWINSTANCED__CTOR_OFFSET UNITYSDK_OFFSET(0xAB33D70)

inline static constexpr unsigned int DrawInstanced_TypeDefinitionIndex = 4191;

class DrawInstanced : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Mesh* mesh; // 0x20
	::UnityEngine::Material* material; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::Matrix4x4>* matrices; // 0x30
	::UnityEngine::Rendering::CommandBuffer* cmd; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DRAWINSTANCED__CTOR_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DRAWINSTANCED_AWAKE_OFFSET))(this);
	}

	::System::Void OnRenderObject()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DRAWINSTANCED_ONRENDEROBJECT_OFFSET))(this);
	}
};
