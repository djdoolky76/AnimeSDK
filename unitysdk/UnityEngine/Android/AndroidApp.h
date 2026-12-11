#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_ANDROID_ANDROIDAPP_GET_UNITYPLAYERRAW_OFFSET UNITYSDK_OFFSET(0x15014C20)

namespace UnityEngine::Android
{
	inline static constexpr unsigned int AndroidApp_TypeDefinitionIndex = 60693;

	class AndroidApp : public ::System::Object
	{
	public:
		static ::System::IntPtr get_UnityPlayerRaw()
		{
			return ((::System::IntPtr(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_ANDROID_ANDROIDAPP_GET_UNITYPLAYERRAW_OFFSET))();
		}
	};
}
