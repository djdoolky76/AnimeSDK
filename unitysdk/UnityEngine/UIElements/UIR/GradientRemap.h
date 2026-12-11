#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/TextureId.h"
#include "unitysdk/UnityEngine/RectInt.h"

#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTREMAP_RESET_OFFSET UNITYSDK_OFFSET(0x15332160)
#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTREMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x153321D0)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int GradientRemap_TypeDefinitionIndex = 49518;

	class GradientRemap
	{
	public:
		::System::Int32 origIndex; // 0x18
		::System::Int32 destIndex; // 0x1C
		::UnityEngine::RectInt location; // 0x20
		::UnityEngine::UIElements::UIR::GradientRemap* next; // 0x30
		::UnityEngine::UIElements::TextureId atlas; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTREMAP__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTREMAP_RESET_OFFSET))(this);
		}
	};
}
