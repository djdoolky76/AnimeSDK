#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/CullingGroupEvent.h"

namespace System { class Object; }

#define UNITYENGINE_CULLINGGROUP_STATECHANGED_INVOKE_OFFSET UNITYSDK_OFFSET(0x1503AE70)
#define UNITYENGINE_CULLINGGROUP_STATECHANGED__CTOR_OFFSET UNITYSDK_OFFSET(0x1503AE00)

namespace UnityEngine
{
	inline static constexpr unsigned int CullingGroup_StateChanged_TypeDefinitionIndex = 52077;

	class CullingGroup_StateChanged : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_CULLINGGROUP_STATECHANGED__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::CullingGroupEvent F72389AAEE1EE831)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::CullingGroupEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_CULLINGGROUP_STATECHANGED_INVOKE_OFFSET))(this, F72389AAEE1EE831);
		}
	};
}
