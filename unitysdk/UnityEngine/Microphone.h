#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class AudioClip; }

#define UNITYENGINE_MICROPHONE_ENDRECORD_OFFSET UNITYSDK_OFFSET(0x15024710)
#define UNITYENGINE_MICROPHONE_END_OFFSET UNITYSDK_OFFSET(0x150249D0)
#define UNITYENGINE_MICROPHONE_GETDEVICECAPS_1_OFFSET UNITYSDK_OFFSET(0x15024980)
#define UNITYENGINE_MICROPHONE_GETDEVICECAPS_OFFSET UNITYSDK_OFFSET(0x15024920)
#define UNITYENGINE_MICROPHONE_GETMICROPHONEDEVICEIDFROMNAME_OFFSET UNITYSDK_OFFSET(0x150246F0)
#define UNITYENGINE_MICROPHONE_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x150246C0)
#define UNITYENGINE_MICROPHONE_GETRECORDPOSITION_OFFSET UNITYSDK_OFFSET(0x15024700)
#define UNITYENGINE_MICROPHONE_GET_DEVICES_OFFSET UNITYSDK_OFFSET(0x15024720)
#define UNITYENGINE_MICROPHONE_GET_ISANYDEVICERECORDING_OFFSET UNITYSDK_OFFSET(0x150249C0)
#define UNITYENGINE_MICROPHONE_ISRECORDING_1_OFFSET UNITYSDK_OFFSET(0x15024960)
#define UNITYENGINE_MICROPHONE_ISRECORDING_OFFSET UNITYSDK_OFFSET(0x15024930)
#define UNITYENGINE_MICROPHONE_STARTRECORD_OFFSET UNITYSDK_OFFSET(0x150246B0)
#define UNITYENGINE_MICROPHONE_START_OFFSET UNITYSDK_OFFSET(0x15024730)
#define UNITYENGINE_MICROPHONE__CTOR_OFFSET UNITYSDK_OFFSET(0x15024970)

namespace UnityEngine
{
	inline static constexpr unsigned int Microphone_TypeDefinitionIndex = 61176;

	class Microphone : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MICROPHONE__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::AudioClip* StartRecord(::System::Int32 BDCEB3680CA8EDE7, ::System::Boolean B073D3779987AA9A, ::System::Single B477172C12C4AAD9, ::System::Int32 F29D4AD88FC07C80)
		{
			return ((::UnityEngine::AudioClip*(*)(::System::Int32, ::System::Boolean, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MICROPHONE_STARTRECORD_OFFSET))(BDCEB3680CA8EDE7, B073D3779987AA9A, B477172C12C4AAD9, F29D4AD88FC07C80);
		}

		static ::System::Int32 GetPosition(::System::String* E01D2B039A1ED1C2)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_MICROPHONE_GETPOSITION_OFFSET))(E01D2B039A1ED1C2);
		}

		static ::System::Void EndRecord(::System::Int32 BDCEB3680CA8EDE7)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MICROPHONE_ENDRECORD_OFFSET))(BDCEB3680CA8EDE7);
		}

		static ::Il2CppArray<::System::String*>* get_devices()
		{
			return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_MICROPHONE_GET_DEVICES_OFFSET))();
		}

		static ::System::Int32 GetRecordPosition(::System::Int32 BDCEB3680CA8EDE7)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MICROPHONE_GETRECORDPOSITION_OFFSET))(BDCEB3680CA8EDE7);
		}

		static ::UnityEngine::AudioClip* Start(::System::String* E01D2B039A1ED1C2, ::System::Boolean B073D3779987AA9A, ::System::Int32 B477172C12C4AAD9, ::System::Int32 F29D4AD88FC07C80)
		{
			return ((::UnityEngine::AudioClip*(*)(::System::String*, ::System::Boolean, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MICROPHONE_START_OFFSET))(E01D2B039A1ED1C2, B073D3779987AA9A, B477172C12C4AAD9, F29D4AD88FC07C80);
		}

		static ::System::Void GetDeviceCaps(::System::Int32 BDCEB3680CA8EDE7, ::System::Int32& FDF33F5C859C9039, ::System::Int32& AF10FBEB120381C1)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_MICROPHONE_GETDEVICECAPS_OFFSET))(BDCEB3680CA8EDE7, FDF33F5C859C9039, AF10FBEB120381C1);
		}

		static ::System::Boolean IsRecording(::System::String* E01D2B039A1ED1C2)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_MICROPHONE_ISRECORDING_OFFSET))(E01D2B039A1ED1C2);
		}

		static ::System::Int32 GetMicrophoneDeviceIDFromName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_MICROPHONE_GETMICROPHONEDEVICEIDFROMNAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Void GetDeviceCaps_1(::System::String* E01D2B039A1ED1C2, ::System::Int32& FDF33F5C859C9039, ::System::Int32& AF10FBEB120381C1)
		{
			return ((::System::Void(*)(::System::String*, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_MICROPHONE_GETDEVICECAPS_1_OFFSET))(E01D2B039A1ED1C2, FDF33F5C859C9039, AF10FBEB120381C1);
		}

		static ::System::Boolean IsRecording_1(::System::Int32 BDCEB3680CA8EDE7)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MICROPHONE_ISRECORDING_1_OFFSET))(BDCEB3680CA8EDE7);
		}

		static ::System::Boolean get_isAnyDeviceRecording()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_MICROPHONE_GET_ISANYDEVICERECORDING_OFFSET))();
		}

		static ::System::Void End(::System::String* E01D2B039A1ED1C2)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_MICROPHONE_END_OFFSET))(E01D2B039A1ED1C2);
		}
	};
}
