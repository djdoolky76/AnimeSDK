#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_SUPERDEBUG___C__DISPLAYCLASS114_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1F0DDCC0)
#define MOLEMOLE_SUPERDEBUG___C__DISPLAYCLASS114_0__DRAWARROW_B__0_OFFSET UNITYSDK_OFFSET(0x1F0DDCD0)

namespace MoleMole
{
	inline static constexpr unsigned int SuperDebug___c__DisplayClass114_0_TypeDefinitionIndex = 7846;

	class SuperDebug___c__DisplayClass114_0 : public ::System::Object
	{
	public:
		::UnityEngine::Color color; // 0x10
		::UnityEngine::Vector3 start; // 0x20
		::UnityEngine::Vector3 dir; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUPERDEBUG___C__DISPLAYCLASS114_0__CTOR_OFFSET))(this);
		}

		::System::Void _DrawArrow_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SUPERDEBUG___C__DISPLAYCLASS114_0__DRAWARROW_B__0_OFFSET))(this);
		}
	};
}
