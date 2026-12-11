#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_WAITFORFRAMESINSTRUCTION_ISREADY_OFFSET UNITYSDK_OFFSET(0xB563E50)
#define MIHOYO_HYG_WAITFORFRAMESINSTRUCTION_RECYCLE_OFFSET UNITYSDK_OFFSET(0xB563DF0)
#define MIHOYO_HYG_WAITFORFRAMESINSTRUCTION_RESET_OFFSET UNITYSDK_OFFSET(0xB563E40)
#define MIHOYO_HYG_WAITFORFRAMESINSTRUCTION__CTOR_OFFSET UNITYSDK_OFFSET(0xB563F10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WaitForFramesInstruction_TypeDefinitionIndex = 7925;

	class WaitForFramesInstruction : public ::System::Object
	{
	public:
		::System::Int32 Frames; // 0x10
		::System::Boolean InPool; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WAITFORFRAMESINSTRUCTION__CTOR_OFFSET))(this);
		}

		::System::Void Recycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WAITFORFRAMESINSTRUCTION_RECYCLE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WAITFORFRAMESINSTRUCTION_RESET_OFFSET))(this);
		}

		::System::Boolean IsReady(::System::Single E137857F053F828C, ::System::Single A443642E02DECC7E, ::System::Int32 E1670BDACAF98BCB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WAITFORFRAMESINSTRUCTION_ISREADY_OFFSET))(this, E137857F053F828C, A443642E02DECC7E, E1670BDACAF98BCB);
		}
	};
}
