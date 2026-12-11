#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class F146090B89023185;

#define MIHOYO_HYG_QUERYDEBUGMONO_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xCF2CEA0)
#define MIHOYO_HYG_QUERYDEBUGMONO_SAFECHECK_OFFSET UNITYSDK_OFFSET(0xCF2D100)
#define MIHOYO_HYG_QUERYDEBUGMONO_TRYSAFECHECK_OFFSET UNITYSDK_OFFSET(0xCF2D010)
#define MIHOYO_HYG_QUERYDEBUGMONO_UPDATE_OFFSET UNITYSDK_OFFSET(0xCF2D350)
#define MIHOYO_HYG_QUERYDEBUGMONO__CTOR_OFFSET UNITYSDK_OFFSET(0xCF2D330)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QueryDebugMono_TypeDefinitionIndex = 16835;

	class QueryDebugMono : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::Entities::Entity owner; // 0x20
		::F146090B89023185* window; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYDEBUGMONO__CTOR_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYDEBUGMONO_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Boolean SafeCheck()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYDEBUGMONO_SAFECHECK_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYDEBUGMONO_UPDATE_OFFSET))(this);
		}

		::System::Boolean TrySafeCheck()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYDEBUGMONO_TRYSAFECHECK_OFFSET))(this);
		}
	};
}
