#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PositionInfo.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class BB11A26978D912E0;

#define MIHOYO_HYG_PERFORMANCE_BYROOTPOSITION_GETFOLLOWDATA_OFFSET UNITYSDK_OFFSET(0x8E2B4D0)
#define MIHOYO_HYG_PERFORMANCE_BYROOTPOSITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E2B3F0)
#define MIHOYO_HYG_PERFORMANCE_BYROOTPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x8E2B650)
#define MIHOYO_HYG_PERFORMANCE_BYROOTPOSITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E2B640)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ByRootPosition_TypeDefinitionIndex = 21464;

	class ByRootPosition : public ::miHoYo::HYG::Performance::PositionInfo
	{
	public:
		::UnityEngine::Vector3 localPos; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BYROOTPOSITION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BYROOTPOSITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::BB11A26978D912E0* GetFollowData()
		{
			return ((::BB11A26978D912E0*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BYROOTPOSITION_GETFOLLOWDATA_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BYROOTPOSITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
