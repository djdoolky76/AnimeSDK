#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Rect.h"

#define UNITYENGINE_GUICLIP_PARENTCLIPSCOPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x150B98B0)
#define UNITYENGINE_GUICLIP_PARENTCLIPSCOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x150B9840)

namespace UnityEngine
{
	inline static constexpr unsigned int GUIClip_ParentClipScope_TypeDefinitionIndex = 59731;

	struct alignas(4) GUIClip_ParentClipScope
	{
		::System::Boolean m_Disposed; // 0x10

		::System::Void _ctor(::UnityEngine::Matrix4x4 A8175E511288F71D, ::UnityEngine::Rect E19A0112E70F3E17)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_GUICLIP_PARENTCLIPSCOPE__CTOR_OFFSET))(this, A8175E511288F71D, E19A0112E70F3E17);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_GUICLIP_PARENTCLIPSCOPE_DISPOSE_OFFSET))(this);
		}
	};
}
