#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T1, typename T2> class Action_2; }

#define MIHOYO_HYG_AUDIO_AUDIOMANAGER_FEETAUDIOEXECINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC9AD2D0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int AudioManager_FeetAudioExecInfo_TypeDefinitionIndex = 15094;

	struct alignas(8) AudioManager_FeetAudioExecInfo
	{
		::System::Int32 AppendFrameCount; // 0x10
		::System::Int32 FeetParam; // 0x14
		::System::UInt32 WwiseEventGuid; // 0x18
		::System::Byte _padding0[0x4];
		::System::Action_2<::System::Int32, ::System::UInt32>* ExecFunc; // 0x20

		::System::Void _ctor(::System::Int32 A3E985663B3FDF72, ::System::Int32 E0247A20AF3C99E2, ::System::UInt32 B560E3E778E5F56A, ::System::Action_2<::System::Int32, ::System::UInt32>* FF872D06EC6A9ECB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::UInt32, ::System::Action_2<::System::Int32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_AUDIOMANAGER_FEETAUDIOEXECINFO__CTOR_OFFSET))(this, A3E985663B3FDF72, E0247A20AF3C99E2, B560E3E778E5F56A, FF872D06EC6A9ECB);
		}
	};
}
