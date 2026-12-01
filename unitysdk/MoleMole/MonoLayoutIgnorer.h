#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MOLEMOLE_MONOLAYOUTIGNORER_GET_IGNORELAYOUT_OFFSET UNITYSDK_OFFSET(0x16E830A0)
#define MOLEMOLE_MONOLAYOUTIGNORER_GET_SUPERIGNORELAYOUT_OFFSET UNITYSDK_OFFSET(0x16E830B0)
#define MOLEMOLE_MONOLAYOUTIGNORER__CTOR_OFFSET UNITYSDK_OFFSET(0x16E830C0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoLayoutIgnorer_TypeDefinitionIndex = 63801;

	class MonoLayoutIgnorer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean IgnoreLayout; // 0x18
		::System::Boolean SuperIgnoreLayout; // 0x19

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTIGNORER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_ignoreLayout()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTIGNORER_GET_IGNORELAYOUT_OFFSET))(this);
		}

		::System::Boolean get_superIgnoreLayout()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTIGNORER_GET_SUPERIGNORELAYOUT_OFFSET))(this);
		}
	};
}
