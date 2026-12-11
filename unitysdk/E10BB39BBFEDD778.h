#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Performance { class PerformanceManager; }

#define E10BB39BBFEDD778_A60901A164F26CE2_OFFSET UNITYSDK_OFFSET(0xC2755F0)
#define E10BB39BBFEDD778_A8B19BF7DFBEE0FD_OFFSET UNITYSDK_OFFSET(0xC275250)
#define E10BB39BBFEDD778_B3E790C712A35E7C_OFFSET UNITYSDK_OFFSET(0xC2750F0)
#define E10BB39BBFEDD778_B55CF3E0DA52FC33_OFFSET UNITYSDK_OFFSET(0xC2754E0)

inline static constexpr unsigned int E10BB39BBFEDD778_TypeDefinitionIndex = 12096;

class E10BB39BBFEDD778 : public ::System::Object
{
public:
	static ::UnityEngine::Quaternion B3E790C712A35E7C(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769)
	{
		return ((::UnityEngine::Quaternion(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E10BB39BBFEDD778_B3E790C712A35E7C_OFFSET))(F4191CE07968336A, F057CEE851D2D769);
	}

	static ::System::Void A8B19BF7DFBEE0FD(::miHoYo::HYG::Entities::Entity B6760022F642D2F6)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E10BB39BBFEDD778_A8B19BF7DFBEE0FD_OFFSET))(B6760022F642D2F6);
	}

	static ::UnityEngine::Vector3 B55CF3E0DA52FC33(::UnityEngine::Vector3 A135CA955CBA91A4)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E10BB39BBFEDD778_B55CF3E0DA52FC33_OFFSET))(A135CA955CBA91A4);
	}

	static ::System::Boolean A60901A164F26CE2(::miHoYo::HYG::Performance::PerformanceManager* E2A7541B53137C75, ::System::UInt32& F686739699EBB088, ::System::UInt32& B266C70E09BECC0B)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Performance::PerformanceManager*, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + E10BB39BBFEDD778_A60901A164F26CE2_OFFSET))(E2A7541B53137C75, F686739699EBB088, B266C70E09BECC0B);
	}
};
