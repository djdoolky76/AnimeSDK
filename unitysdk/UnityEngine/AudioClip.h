#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Object.h"

namespace System { class String; }
namespace UnityEngine { class AudioClip_PCMReaderCallback; }
namespace UnityEngine { class AudioClip_PCMSetPositionCallback; }

#define UNITYENGINE_AUDIOCLIP_ADD_M_PCMREADERCALLBACK_OFFSET UNITYSDK_OFFSET(0x15025190)
#define UNITYENGINE_AUDIOCLIP_ADD_M_PCMSETPOSITIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x15025200)
#define UNITYENGINE_AUDIOCLIP_CONSTRUCT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x15025180)
#define UNITYENGINE_AUDIOCLIP_CREATEUSERSOUND_OFFSET UNITYSDK_OFFSET(0x15024F00)
#define UNITYENGINE_AUDIOCLIP_CREATE_OFFSET UNITYSDK_OFFSET(0x15024F20)
#define UNITYENGINE_AUDIOCLIP_GETDATA_1_OFFSET UNITYSDK_OFFSET(0x15025370)
#define UNITYENGINE_AUDIOCLIP_GETDATA_OFFSET UNITYSDK_OFFSET(0x15025290)
#define UNITYENGINE_AUDIOCLIP_GETNAME_OFFSET UNITYSDK_OFFSET(0x15025270)
#define UNITYENGINE_AUDIOCLIP_GET_CHANNELS_OFFSET UNITYSDK_OFFSET(0x15025360)
#define UNITYENGINE_AUDIOCLIP_GET_FREQUENCY_OFFSET UNITYSDK_OFFSET(0x150253A0)
#define UNITYENGINE_AUDIOCLIP_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x15025280)
#define UNITYENGINE_AUDIOCLIP_GET_SAMPLES_OFFSET UNITYSDK_OFFSET(0x15024F10)
#define UNITYENGINE_AUDIOCLIP_INVOKEPCMREADERCALLBACK_INTERNAL_OFFSET UNITYSDK_OFFSET(0x15025380)
#define UNITYENGINE_AUDIOCLIP_INVOKEPCMSETPOSITIONCALLBACK_INTERNAL_OFFSET UNITYSDK_OFFSET(0x15025420)
#define UNITYENGINE_AUDIOCLIP_REMOVE_M_PCMREADERCALLBACK_OFFSET UNITYSDK_OFFSET(0x150253B0)
#define UNITYENGINE_AUDIOCLIP_REMOVE_M_PCMSETPOSITIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x15025440)
#define UNITYENGINE_AUDIOCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x150254B0)

namespace UnityEngine
{
	inline static constexpr unsigned int AudioClip_TypeDefinitionIndex = 61183;

	class AudioClip : public ::UnityEngine::Object
	{
	public:
		::UnityEngine::AudioClip_PCMReaderCallback* m_PCMReaderCallback; // 0x18
		::UnityEngine::AudioClip_PCMSetPositionCallback* m_PCMSetPositionCallback; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOCLIP__CTOR_OFFSET))(this);
		}

		::System::Void CreateUserSound(::System::String* E72BDBB74FF9E4A2, ::System::Int32 E132765F92C0FE4B, ::System::Int32 ABE30D9F427B44E5, ::System::Int32 F29D4AD88FC07C80, ::System::Boolean EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOCLIP_CREATEUSERSOUND_OFFSET))(this, E72BDBB74FF9E4A2, E132765F92C0FE4B, ABE30D9F427B44E5, F29D4AD88FC07C80, EB30153A0677D6FC);
		}

		::System::Int32 get_samples()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOCLIP_GET_SAMPLES_OFFSET))(this);
		}

		static ::UnityEngine::AudioClip* Create(::System::String* E72BDBB74FF9E4A2, ::System::Int32 E132765F92C0FE4B, ::System::Int32 ABE30D9F427B44E5, ::System::Int32 F29D4AD88FC07C80, ::System::Boolean EB30153A0677D6FC, ::UnityEngine::AudioClip_PCMReaderCallback* E837E47343DF4947, ::UnityEngine::AudioClip_PCMSetPositionCallback* B2E5F4DC8B4FEAD4)
		{
			return ((::UnityEngine::AudioClip*(*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::AudioClip_PCMReaderCallback*, ::UnityEngine::AudioClip_PCMSetPositionCallback*))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOCLIP_CREATE_OFFSET))(E72BDBB74FF9E4A2, E132765F92C0FE4B, ABE30D9F427B44E5, F29D4AD88FC07C80, EB30153A0677D6FC, E837E47343DF4947, B2E5F4DC8B4FEAD4);
		}

		::System::String* GetName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOCLIP_GETNAME_OFFSET))(this);
		}

		::System::Void add_m_PCMSetPositionCallback(::UnityEngine::AudioClip_PCMSetPositionCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AudioClip_PCMSetPositionCallback*))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOCLIP_ADD_M_PCMSETPOSITIONCALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_length()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOCLIP_GET_LENGTH_OFFSET))(this);
		}

		::System::Boolean GetData(::Il2CppArray<::System::Single>* AB86B43DFE29D347, ::System::Int32 A619349C29CBE40D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOCLIP_GETDATA_OFFSET))(this, AB86B43DFE29D347, A619349C29CBE40D);
		}

		static ::UnityEngine::AudioClip* Construct_Internal()
		{
			return ((::UnityEngine::AudioClip*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOCLIP_CONSTRUCT_INTERNAL_OFFSET))();
		}

		::System::Void InvokePCMReaderCallback_Internal(::Il2CppArray<::System::Single>* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOCLIP_INVOKEPCMREADERCALLBACK_INTERNAL_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void add_m_PCMReaderCallback(::UnityEngine::AudioClip_PCMReaderCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AudioClip_PCMReaderCallback*))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOCLIP_ADD_M_PCMREADERCALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_frequency()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOCLIP_GET_FREQUENCY_OFFSET))(this);
		}

		::System::Void remove_m_PCMReaderCallback(::UnityEngine::AudioClip_PCMReaderCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AudioClip_PCMReaderCallback*))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOCLIP_REMOVE_M_PCMREADERCALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_channels()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOCLIP_GET_CHANNELS_OFFSET))(this);
		}

		::System::Void InvokePCMSetPositionCallback_Internal(::System::Int32 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOCLIP_INVOKEPCMSETPOSITIONCALLBACK_INTERNAL_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::Void remove_m_PCMSetPositionCallback(::UnityEngine::AudioClip_PCMSetPositionCallback* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AudioClip_PCMSetPositionCallback*))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOCLIP_REMOVE_M_PCMSETPOSITIONCALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean GetData_1(::UnityEngine::AudioClip* EB780E04E31A524D, ::Il2CppArray<::System::Single>* AB86B43DFE29D347, ::System::Int32 B6CB5F59B9AA4B14, ::System::Int32 B7BBBF14458D7FD1)
		{
			return ((::System::Boolean(*)(::UnityEngine::AudioClip*, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_AUDIOCLIP_GETDATA_1_OFFSET))(EB780E04E31A524D, AB86B43DFE29D347, B6CB5F59B9AA4B14, B7BBBF14458D7FD1);
		}
	};
}
