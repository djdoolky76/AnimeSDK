#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_STRINGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C81140)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugDisplaySettingsVolume_Strings_TypeDefinitionIndex = 54150;

	class DebugDisplaySettingsVolume_Strings : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_defaultValue()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsVolume_Strings_TypeDefinitionIndex)->GetStaticField(0x28390, 2);
		}
		static ::System::String** StaticGet_component()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsVolume_Strings_TypeDefinitionIndex)->GetStaticField(0x28398, 2);
		}
		static ::System::String** StaticGet_interpolatedValue()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsVolume_Strings_TypeDefinitionIndex)->GetStaticField(0x283A0, 2);
		}
		static ::System::String** StaticGet_parameter()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsVolume_Strings_TypeDefinitionIndex)->GetStaticField(0x283A8, 2);
		}
		static ::System::String** StaticGet_none()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsVolume_Strings_TypeDefinitionIndex)->GetStaticField(0x283B0, 2);
		}
		static ::System::String** StaticGet_debugViewNotSupported()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsVolume_Strings_TypeDefinitionIndex)->GetStaticField(0x283B8, 2);
		}
		static ::System::String** StaticGet_global()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsVolume_Strings_TypeDefinitionIndex)->GetStaticField(0x283C0, 2);
		}
		static ::System::String** StaticGet_local()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsVolume_Strings_TypeDefinitionIndex)->GetStaticField(0x283C8, 2);
		}
		static ::System::String** StaticGet_camera()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsVolume_Strings_TypeDefinitionIndex)->GetStaticField(0x283D0, 2);
		}
		static ::System::String** StaticGet_volumeInfo()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsVolume_Strings_TypeDefinitionIndex)->GetStaticField(0x283D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_STRINGS__CCTOR_OFFSET))();
		}
	};
}
