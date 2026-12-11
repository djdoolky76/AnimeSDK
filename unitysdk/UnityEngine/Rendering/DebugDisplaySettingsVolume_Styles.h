#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GUIContent; }

#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_STYLES__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C80F70)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugDisplaySettingsVolume_Styles_TypeDefinitionIndex = 54149;

	class DebugDisplaySettingsVolume_Styles : public ::System::Object
	{
	public:
		static ::UnityEngine::GUIContent** StaticGet_none()
		{
			return (::UnityEngine::GUIContent**)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsVolume_Styles_TypeDefinitionIndex)->GetStaticField(0x283E0, 2);
		}
		static ::UnityEngine::GUIContent** StaticGet_editorCamera()
		{
			return (::UnityEngine::GUIContent**)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsVolume_Styles_TypeDefinitionIndex)->GetStaticField(0x283E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_STYLES__CCTOR_OFFSET))();
		}
	};
}
