#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_OVERRIDEPARAMETER_GET_OVERRIDESTATE_OFFSET UNITYSDK_OFFSET(0xC7822E0)
#define MIHOYO_HYG_OVERRIDEPARAMETER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC782210)
#define MIHOYO_HYG_OVERRIDEPARAMETER_SET_OVERRIDESTATE_OFFSET UNITYSDK_OFFSET(0xC7822C0)
#define MIHOYO_HYG_OVERRIDEPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xC7822D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideParameter_TypeDefinitionIndex = 14152;

	class OverrideParameter : public ::System::Object
	{
	public:
		::System::Boolean m_OverrideState; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEPARAMETER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEPARAMETER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_overrideState(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEPARAMETER_SET_OVERRIDESTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_overrideState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEPARAMETER_GET_OVERRIDESTATE_OFFSET))(this);
		}
	};
}
