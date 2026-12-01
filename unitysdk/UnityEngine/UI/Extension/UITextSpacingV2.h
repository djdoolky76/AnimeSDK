#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/Extension/UITextSpacing.h"

namespace UnityEngine::UI { class VertexHelper; }

#define UNITYENGINE_UI_EXTENSION_UITEXTSPACINGV2_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0x1F979DF0)
#define UNITYENGINE_UI_EXTENSION_UITEXTSPACINGV2__CTOR_OFFSET UNITYSDK_OFFSET(0x1F97AC70)
#define UNITYENGINE_UI_EXTENSION_UITEXTSPACINGV2___BASE_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0x1F97AD20)

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int UITextSpacingV2_TypeDefinitionIndex = 64507;

	class UITextSpacingV2 : public ::UnityEngine::UI::Extension::UITextSpacing
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITEXTSPACINGV2__CTOR_OFFSET))(this);
		}

		::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* vh)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITEXTSPACINGV2_MODIFYMESH_OFFSET))(this, vh);
		}

		::System::Void __base_ModifyMesh(::UnityEngine::UI::VertexHelper* P0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITEXTSPACINGV2___BASE_MODIFYMESH_OFFSET))(this, P0);
		}
	};
}
