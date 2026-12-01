#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERAAXISSTATE_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x7A3E00)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERAAXISSTATE_GET_MCURRENTSPEED_OFFSET UNITYSDK_OFFSET(0x40B270)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERAAXISSTATE_SET_MCURRENTSPEED_OFFSET UNITYSDK_OFFSET(0x4E4E30)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERAAXISSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x7A3DE0)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int OverShoulderCameraAxisState_TypeDefinitionIndex = 49488;

	struct alignas(4) OverShoulderCameraAxisState
	{
		// static const ::System::Single Epsilon; // 0x0
		::System::Single m_AccelTime; // 0x10
		::System::Single m_DecelTime; // 0x14
		::System::Single _mCurrentSpeed_k__BackingField; // 0x18

		::System::Void _ctor(::System::Single BKMDNGGFDEN, ::System::Single CPCAKNFEHDE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERAAXISSTATE__CTOR_OFFSET))(this, BKMDNGGFDEN, CPCAKNFEHDE);
		}

		::System::Single get_mCurrentSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERAAXISSTATE_GET_MCURRENTSPEED_OFFSET))(this);
		}

		::System::Void set_mCurrentSpeed(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERAAXISSTATE_SET_MCURRENTSPEED_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void APNOPDLLKKA(::System::Single DNDEDPBHDOD, ::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERAAXISSTATE_APNOPDLLKKA_OFFSET))(this, DNDEDPBHDOD, JIFKLPMPILA);
		}
	};
}
