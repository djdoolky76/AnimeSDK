#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_SCRIPTING_NODEUTILS_BREAKRAYCASTHIT_OFFSET UNITYSDK_OFFSET(0xB638620)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int NodeUtils_TypeDefinitionIndex = 8286;

	class NodeUtils : public ::System::Object
	{
	public:
		static ::System::Void BreakRaycastHit(::UnityEngine::RaycastHit BA1AA1DEAD5785F4, ::UnityEngine::Vector3& F9EF1CDB5AE4F0DF, ::UnityEngine::Vector3& F759DBE7323C3CDF, ::System::Single& A304563C19C0F5A9)
		{
			return ((::System::Void(*)(::UnityEngine::RaycastHit, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEUTILS_BREAKRAYCASTHIT_OFFSET))(BA1AA1DEAD5785F4, F9EF1CDB5AE4F0DF, F759DBE7323C3CDF, A304563C19C0F5A9);
		}
	};
}
