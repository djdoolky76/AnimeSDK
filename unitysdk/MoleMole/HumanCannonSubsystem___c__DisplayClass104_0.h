#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/BPPCNFBHDMJ.h"

namespace MoleMole { class HumanCannonSubsystem_HumanCannonContext; }

#define MOLEMOLE_HUMANCANNONSUBSYSTEM___C__DISPLAYCLASS104_0__CREATECAMERA_B__0_OFFSET UNITYSDK_OFFSET(0x1511A2C0)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM___C__DISPLAYCLASS104_0__CREATECAMERA_B__1_OFFSET UNITYSDK_OFFSET(0x1511A380)
#define MOLEMOLE_HUMANCANNONSUBSYSTEM___C__DISPLAYCLASS104_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1511A2B0)

namespace MoleMole
{
	inline static constexpr unsigned int HumanCannonSubsystem___c__DisplayClass104_0_TypeDefinitionIndex = 54718;

	class HumanCannonSubsystem___c__DisplayClass104_0 : public ::System::Object
	{
	public:
		::MoleMole::HumanCannonSubsystem_HumanCannonContext* context; // 0x10
		::UnityEngine::Vector3 lastPosition; // 0x18
		::System::Single lastYaw; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM___C__DISPLAYCLASS104_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 _CreateCamera_b__0(::BPPCNFBHDMJ fetchContext)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::BPPCNFBHDMJ))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM___C__DISPLAYCLASS104_0__CREATECAMERA_B__0_OFFSET))(this, fetchContext);
		}

		::System::Single _CreateCamera_b__1()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM___C__DISPLAYCLASS104_0__CREATECAMERA_B__1_OFFSET))(this);
		}
	};
}
