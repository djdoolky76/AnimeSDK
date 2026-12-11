#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DISALLOWMULTIPLERENDERERFEATURE_GET_CUSTOMTITLE_OFFSET UNITYSDK_OFFSET(0x14DB45C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISALLOWMULTIPLERENDERERFEATURE_SET_CUSTOMTITLE_OFFSET UNITYSDK_OFFSET(0x14DB45E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISALLOWMULTIPLERENDERERFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB45D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DisallowMultipleRendererFeature_TypeDefinitionIndex = 47643;

	class DisallowMultipleRendererFeature : public ::System::Attribute
	{
	public:
		::System::String* _customTitle_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* A924F655ADEA97F8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISALLOWMULTIPLERENDERERFEATURE__CTOR_OFFSET))(this, A924F655ADEA97F8);
		}

		::System::String* get_customTitle()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISALLOWMULTIPLERENDERERFEATURE_GET_CUSTOMTITLE_OFFSET))(this);
		}

		::System::Void set_customTitle(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISALLOWMULTIPLERENDERERFEATURE_SET_CUSTOMTITLE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
