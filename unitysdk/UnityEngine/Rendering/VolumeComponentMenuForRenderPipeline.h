#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponentMenu.h"

namespace System { class String; }
namespace System { class Type; }

#define UNITYENGINE_RENDERING_VOLUMECOMPONENTMENUFORRENDERPIPELINE_GET_PIPELINETYPES_OFFSET UNITYSDK_OFFSET(0x14D0A430)
#define UNITYENGINE_RENDERING_VOLUMECOMPONENTMENUFORRENDERPIPELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0A440)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int VolumeComponentMenuForRenderPipeline_TypeDefinitionIndex = 54557;

	class VolumeComponentMenuForRenderPipeline : public ::UnityEngine::Rendering::VolumeComponentMenu
	{
	public:
		::Il2CppArray<::System::Type*>* _pipelineTypes_k__BackingField; // 0x18

		::System::Void _ctor(::System::String* AA96453EF61D3982, ::Il2CppArray<::System::Type*>* FB054761E3A64A16)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMECOMPONENTMENUFORRENDERPIPELINE__CTOR_OFFSET))(this, AA96453EF61D3982, FB054761E3A64A16);
		}

		::Il2CppArray<::System::Type*>* get_pipelineTypes()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMECOMPONENTMENUFORRENDERPIPELINE_GET_PIPELINETYPES_OFFSET))(this);
		}
	};
}
