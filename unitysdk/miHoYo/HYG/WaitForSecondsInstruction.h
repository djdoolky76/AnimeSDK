#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_WAITFORSECONDSINSTRUCTION_ISREADY_OFFSET UNITYSDK_OFFSET(0xA757190)
#define MIHOYO_HYG_WAITFORSECONDSINSTRUCTION_RECYCLE_OFFSET UNITYSDK_OFFSET(0xA757260)
#define MIHOYO_HYG_WAITFORSECONDSINSTRUCTION_RESET_OFFSET UNITYSDK_OFFSET(0xA757180)
#define MIHOYO_HYG_WAITFORSECONDSINSTRUCTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA7572B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WaitForSecondsInstruction_TypeDefinitionIndex = 2895;

	class WaitForSecondsInstruction : public ::System::Object
	{
	public:
		::System::Single Duration; // 0x10
		::System::Boolean InPool; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WAITFORSECONDSINSTRUCTION__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WAITFORSECONDSINSTRUCTION_RESET_OFFSET))(this);
		}

		::System::Boolean IsReady(::System::Single E137857F053F828C, ::System::Single A443642E02DECC7E, ::System::Int32 E1670BDACAF98BCB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WAITFORSECONDSINSTRUCTION_ISREADY_OFFSET))(this, E137857F053F828C, A443642E02DECC7E, E1670BDACAF98BCB);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WAITFORSECONDSINSTRUCTION_RECYCLE_OFFSET))(this);
		}
	};
}
