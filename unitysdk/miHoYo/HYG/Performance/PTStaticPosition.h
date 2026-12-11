#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PTPositionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_PERFORMANCE_PTSTATICPOSITION_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xB3A51A0)
#define MIHOYO_HYG_PERFORMANCE_PTSTATICPOSITION_GET_LOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xB3A5180)
#define MIHOYO_HYG_PERFORMANCE_PTSTATICPOSITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3A52B0)
#define MIHOYO_HYG_PERFORMANCE_PTSTATICPOSITION_SET_LOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xB3A52A0)
#define MIHOYO_HYG_PERFORMANCE_PTSTATICPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0xB3A5170)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTStaticPosition_TypeDefinitionIndex = 7335;

	class PTStaticPosition : public ::miHoYo::HYG::Performance::PTPositionBase
	{
	public:
		::UnityEngine::Vector3 position; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSTATICPOSITION__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_LocalPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSTATICPOSITION_GET_LOCALPOSITION_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSTATICPOSITION_GETPOSITION_OFFSET))(this);
		}

		::System::Void set_LocalPosition(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSTATICPOSITION_SET_LOCALPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSTATICPOSITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
