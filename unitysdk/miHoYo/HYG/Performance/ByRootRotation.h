#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/RotationInfo.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class B8BB7931140581EB;

#define MIHOYO_HYG_PERFORMANCE_BYROOTROTATION_GETLOOKATDATA_OFFSET UNITYSDK_OFFSET(0xBE8FFF0)
#define MIHOYO_HYG_PERFORMANCE_BYROOTROTATION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBE90230)
#define MIHOYO_HYG_PERFORMANCE_BYROOTROTATION__CTOR_OFFSET UNITYSDK_OFFSET(0xBE8FFE0)
#define MIHOYO_HYG_PERFORMANCE_BYROOTROTATION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBE90220)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ByRootRotation_TypeDefinitionIndex = 11007;

	class ByRootRotation : public ::miHoYo::HYG::Performance::RotationInfo
	{
	public:
		::UnityEngine::Vector3 localEuler; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BYROOTROTATION__CTOR_OFFSET))(this);
		}

		::B8BB7931140581EB* GetLookAtData()
		{
			return ((::B8BB7931140581EB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BYROOTROTATION_GETLOOKATDATA_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BYROOTROTATION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BYROOTROTATION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
