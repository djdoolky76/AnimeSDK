#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_SDK_MHYAUDIOSESSIONGUARD_LOCKCATEGORY_OFFSET UNITYSDK_OFFSET(0x855A700)
#define MIHOYO_SDK_MHYAUDIOSESSIONGUARD_UNLOCKCATEGORY_OFFSET UNITYSDK_OFFSET(0x855A710)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int MHYAudioSessionGuard_TypeDefinitionIndex = 47142;

	class MHYAudioSessionGuard : public ::System::Object
	{
	public:
		static ::System::Void LockCategory()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_MHYAUDIOSESSIONGUARD_LOCKCATEGORY_OFFSET))();
		}

		static ::System::Void UnlockCategory()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_MHYAUDIOSESSIONGUARD_UNLOCKCATEGORY_OFFSET))();
		}
	};
}
