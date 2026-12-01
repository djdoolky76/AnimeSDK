#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS57_1__CTOR_OFFSET UNITYSDK_OFFSET(0x152FBF50)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS57_1__ENTERCONTROLLABLECAMERA_B__1_OFFSET UNITYSDK_OFFSET(0x152FBF60)

namespace MoleMole
{
	inline static constexpr unsigned int HackControllableSubsystem___c__DisplayClass57_1_TypeDefinitionIndex = 83308;

	template <typename T>
	class HackControllableSubsystem___c__DisplayClass57_1 : public ::System::Object
	{
	public:
		::System::Single initPitch; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS57_1__CTOR_OFFSET))(this);
		}

		::System::Single _EnterControllableCamera_b__1()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS57_1__ENTERCONTROLLABLECAMERA_B__1_OFFSET))(this);
		}
	};
}
