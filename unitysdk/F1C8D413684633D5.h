#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class FireworkShowGroupData; }
namespace miHoYo::HYG::Entities { class FireworkShowUnitData; }

#define F1C8D413684633D5_EA3F677779805AE6_OFFSET UNITYSDK_OFFSET(0xCB9A1F0)

inline static constexpr unsigned int F1C8D413684633D5_TypeDefinitionIndex = 15503;

class F1C8D413684633D5 : public ::System::Object
{
public:
	static ::System::Void EA3F677779805AE6(::UnityEngine::Vector3 E8920379F5589FA7, ::UnityEngine::Quaternion ABD1C1CF69E6B929, ::miHoYo::HYG::Entities::FireworkShowGroupData* F702B42BF3078ADF, ::miHoYo::HYG::Entities::FireworkShowUnitData* F3832CD45C0F8187, ::UnityEngine::Vector3& AEC8D42E59162A9C, ::UnityEngine::Quaternion& E18335CD8BAB3166)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::miHoYo::HYG::Entities::FireworkShowGroupData*, ::miHoYo::HYG::Entities::FireworkShowUnitData*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + F1C8D413684633D5_EA3F677779805AE6_OFFSET))(E8920379F5589FA7, ABD1C1CF69E6B929, F702B42BF3078ADF, F3832CD45C0F8187, AEC8D42E59162A9C, E18335CD8BAB3166);
	}
};
