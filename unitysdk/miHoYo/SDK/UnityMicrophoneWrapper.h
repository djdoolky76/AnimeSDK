#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class PropertyInfo; }
namespace UnityEngine { class AudioClip; }

#define MIHOYO_SDK_UNITYMICROPHONEWRAPPER_END_OFFSET UNITYSDK_OFFSET(0x84F5A20)
#define MIHOYO_SDK_UNITYMICROPHONEWRAPPER_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x84F4F30)
#define MIHOYO_SDK_UNITYMICROPHONEWRAPPER_GET_DEVICES_OFFSET UNITYSDK_OFFSET(0x84F5C50)
#define MIHOYO_SDK_UNITYMICROPHONEWRAPPER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x84F5110)
#define MIHOYO_SDK_UNITYMICROPHONEWRAPPER_ISRECORDING_OFFSET UNITYSDK_OFFSET(0x84F5850)
#define MIHOYO_SDK_UNITYMICROPHONEWRAPPER_START_OFFSET UNITYSDK_OFFSET(0x84F5E00)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int UnityMicrophoneWrapper_TypeDefinitionIndex = 46855;

	class UnityMicrophoneWrapper : public ::System::Object
	{
	public:
		static ::System::Reflection::PropertyInfo** StaticGet__devicesProp()
		{
			return (::System::Reflection::PropertyInfo**)Il2CppClass::FromTypeDefinitionIndex(UnityMicrophoneWrapper_TypeDefinitionIndex)->GetStaticField(0x5CD8, 2);
		}
		static ::System::Reflection::MethodInfo** StaticGet__startMethod()
		{
			return (::System::Reflection::MethodInfo**)Il2CppClass::FromTypeDefinitionIndex(UnityMicrophoneWrapper_TypeDefinitionIndex)->GetStaticField(0x5CE0, 2);
		}
		static ::System::Type** StaticGet__micType()
		{
			return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(UnityMicrophoneWrapper_TypeDefinitionIndex)->GetStaticField(0x5CE8, 2);
		}
		static ::System::Reflection::MethodInfo** StaticGet__getPositionMethod()
		{
			return (::System::Reflection::MethodInfo**)Il2CppClass::FromTypeDefinitionIndex(UnityMicrophoneWrapper_TypeDefinitionIndex)->GetStaticField(0x5CF0, 2);
		}
		static ::System::Reflection::MethodInfo** StaticGet__endMethod()
		{
			return (::System::Reflection::MethodInfo**)Il2CppClass::FromTypeDefinitionIndex(UnityMicrophoneWrapper_TypeDefinitionIndex)->GetStaticField(0x5CF8, 2);
		}
		static ::System::Reflection::MethodInfo** StaticGet__isRecordingMethod()
		{
			return (::System::Reflection::MethodInfo**)Il2CppClass::FromTypeDefinitionIndex(UnityMicrophoneWrapper_TypeDefinitionIndex)->GetStaticField(0x5D00, 2);
		}
		static ::System::Boolean* StaticGet__isSupported()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UnityMicrophoneWrapper_TypeDefinitionIndex)->GetStaticField(0x73D, 1);
		}
		static ::System::Boolean* StaticGet__initialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(UnityMicrophoneWrapper_TypeDefinitionIndex)->GetStaticField(0x73E, 1);
		}

		static ::System::Int32 GetPosition(::System::String* E01D2B039A1ED1C2)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UNITYMICROPHONEWRAPPER_GETPOSITION_OFFSET))(E01D2B039A1ED1C2);
		}

		static ::System::Boolean IsRecording(::System::String* E01D2B039A1ED1C2)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UNITYMICROPHONEWRAPPER_ISRECORDING_OFFSET))(E01D2B039A1ED1C2);
		}

		static ::System::Void Initialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UNITYMICROPHONEWRAPPER_INITIALIZE_OFFSET))();
		}

		static ::System::Void End(::System::String* E01D2B039A1ED1C2)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UNITYMICROPHONEWRAPPER_END_OFFSET))(E01D2B039A1ED1C2);
		}

		static ::Il2CppArray<::System::String*>* get_devices()
		{
			return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UNITYMICROPHONEWRAPPER_GET_DEVICES_OFFSET))();
		}

		static ::UnityEngine::AudioClip* Start(::System::String* E01D2B039A1ED1C2, ::System::Boolean B073D3779987AA9A, ::System::Int32 B477172C12C4AAD9, ::System::Int32 F29D4AD88FC07C80)
		{
			return ((::UnityEngine::AudioClip*(*)(::System::String*, ::System::Boolean, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UNITYMICROPHONEWRAPPER_START_OFFSET))(E01D2B039A1ED1C2, B073D3779987AA9A, B477172C12C4AAD9, F29D4AD88FC07C80);
		}
	};
}
