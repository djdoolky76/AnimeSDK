#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class BroadcastModule; }
namespace miHoYo::HYG { class BroadcastModule_BroadcastPreloadCallback; }

#define MIHOYO_HYG_BROADCASTMODULE_EDF37A4DBA7E33F6_B629C4FEFBABF729_OFFSET UNITYSDK_OFFSET(0xB62D020)
#define MIHOYO_HYG_BROADCASTMODULE_EDF37A4DBA7E33F6__CTOR_OFFSET UNITYSDK_OFFSET(0xB626210)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BroadcastModule_EDF37A4DBA7E33F6_TypeDefinitionIndex = 8261;

	class BroadcastModule_EDF37A4DBA7E33F6 : public ::System::Object
	{
	public:
		::miHoYo::HYG::BroadcastModule_BroadcastPreloadCallback* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::BroadcastModule* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_EDF37A4DBA7E33F6__CTOR_OFFSET))(this);
		}

		::System::Void B629C4FEFBABF729(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_EDF37A4DBA7E33F6_B629C4FEFBABF729_OFFSET))(this, A558629AC86B2EC8, F6CC9D0FD35D7C9E, E60C781D5FF2FD9B, F01894C7D94557FD);
		}
	};
}
