#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JFMAONHPIFC.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS57_0__CTOR_OFFSET UNITYSDK_OFFSET(0x152FBE90)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS57_0__ENTERCONTROLLABLECAMERA_B__0_OFFSET UNITYSDK_OFFSET(0x152FBEA0)

namespace MoleMole
{
	inline static constexpr unsigned int HackControllableSubsystem___c__DisplayClass57_0_TypeDefinitionIndex = 83302;

	class HackControllableSubsystem___c__DisplayClass57_0 : public ::System::Object
	{
	public:
		::MoleMole::EntityHandle entityHandle; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS57_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _EnterControllableCamera_b__0(::JFMAONHPIFC fetchContext)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::JFMAONHPIFC))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS57_0__ENTERCONTROLLABLECAMERA_B__0_OFFSET))(this, fetchContext);
		}
	};
}
