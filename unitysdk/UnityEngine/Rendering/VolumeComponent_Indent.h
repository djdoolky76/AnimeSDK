#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define UNITYENGINE_RENDERING_VOLUMECOMPONENT_INDENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14CE55A0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int VolumeComponent_Indent_TypeDefinitionIndex = 54438;

	class VolumeComponent_Indent : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Int32 relativeAmount; // 0x10

		::System::Void _ctor(::System::Int32 EF93071999984C03)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMECOMPONENT_INDENT__CTOR_OFFSET))(this, EF93071999984C03);
		}
	};
}
