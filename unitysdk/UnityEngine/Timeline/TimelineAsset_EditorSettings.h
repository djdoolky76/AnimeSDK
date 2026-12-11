#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Timeline/StandardFrameRates.h"

#define UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_GET_FPS_OFFSET UNITYSDK_OFFSET(0x14FDFC80)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_GET_FRAMERATE_OFFSET UNITYSDK_OFFSET(0x14FDFD30)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_GET_SCENEPREVIEW_OFFSET UNITYSDK_OFFSET(0x14FDFF50)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_SETSTANDARDFRAMERATE_OFFSET UNITYSDK_OFFSET(0x14FDFD40)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_SET_FPS_OFFSET UNITYSDK_OFFSET(0x14FDFC90)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_SET_FRAMERATE_OFFSET UNITYSDK_OFFSET(0x14FDDC40)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_SET_SCENEPREVIEW_OFFSET UNITYSDK_OFFSET(0x14FDFF60)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14FDFF70)
#define UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14FDFC20)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int TimelineAsset_EditorSettings_TypeDefinitionIndex = 59140;

	class TimelineAsset_EditorSettings : public ::System::Object
	{
	public:
		static ::System::Double* StaticGet_kMinFrameRate()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(TimelineAsset_EditorSettings_TypeDefinitionIndex)->GetStaticField(0xC598, 1);
		}
		static ::System::Double* StaticGet_kMaxFrameRate()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(TimelineAsset_EditorSettings_TypeDefinitionIndex)->GetStaticField(0xC5A0, 1);
		}
		static ::System::Double* StaticGet_kDefaultFrameRate()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(TimelineAsset_EditorSettings_TypeDefinitionIndex)->GetStaticField(0xC5A8, 1);
		}
		::System::Double m_Framerate; // 0x10
		::System::Boolean m_ScenePreview; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS__CCTOR_OFFSET))();
		}

		::System::Single get_fps()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_GET_FPS_OFFSET))(this);
		}

		::System::Void set_fps(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_SET_FPS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Double get_frameRate()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_GET_FRAMERATE_OFFSET))(this);
		}

		::System::Void set_frameRate(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_SET_FRAMERATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetStandardFrameRate(::UnityEngine::Timeline::StandardFrameRates E1D382F194E426F4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::StandardFrameRates))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_SETSTANDARDFRAMERATE_OFFSET))(this, E1D382F194E426F4);
		}

		::System::Boolean get_scenePreview()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_GET_SCENEPREVIEW_OFFSET))(this);
		}

		::System::Void set_scenePreview(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINEASSET_EDITORSETTINGS_SET_SCENEPREVIEW_OFFSET))(this, E195662459BB85EA);
		}
	};
}
