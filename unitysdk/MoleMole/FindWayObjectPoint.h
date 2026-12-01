#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NELNMBPBDAD.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_FINDWAYOBJECTPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x16E42D70)

namespace MoleMole
{
	inline static constexpr unsigned int FindWayObjectPoint_TypeDefinitionIndex = 63200;

	class FindWayObjectPoint : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 position; // 0x10
		::NELNMBPBDAD pointFuncType; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FINDWAYOBJECTPOINT__CTOR_OFFSET))(this);
		}
	};
}
