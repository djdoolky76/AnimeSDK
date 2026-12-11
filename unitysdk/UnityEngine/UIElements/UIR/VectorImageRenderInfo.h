#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Alloc.h"

namespace UnityEngine::UIElements::UIR { class GradientRemap; }

#define UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGERENDERINFO_RESET_OFFSET UNITYSDK_OFFSET(0x15212970)
#define UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGERENDERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x15212960)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int VectorImageRenderInfo_TypeDefinitionIndex = 48845;

	class VectorImageRenderInfo
	{
	public:
		::System::Int32 useCount; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::UIR::GradientRemap* firstGradientRemap; // 0x20
		::UnityEngine::UIElements::UIR::Alloc gradientSettingsAlloc; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGERENDERINFO__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGERENDERINFO_RESET_OFFSET))(this);
		}
	};
}
