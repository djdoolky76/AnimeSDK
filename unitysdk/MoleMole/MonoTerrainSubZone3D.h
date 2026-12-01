#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/TerrainMatType.h"
#include "unitysdk/MoleMole/Config/WeatherType.h"
#include "unitysdk/MoleMole/MonoSubZone3D.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_MONOTERRAINSUBZONE3D_CKOOCJKJCCA_OFFSET UNITYSDK_OFFSET(0x1B42B330)
#define MOLEMOLE_MONOTERRAINSUBZONE3D_CONTAINS_OFFSET UNITYSDK_OFFSET(0x1B42B2A0)
#define MOLEMOLE_MONOTERRAINSUBZONE3D_GOMOFCKHMKJ_OFFSET UNITYSDK_OFFSET(0x1B42B540)
#define MOLEMOLE_MONOTERRAINSUBZONE3D__CTOR_OFFSET UNITYSDK_OFFSET(0x1B42B4E0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoTerrainSubZone3D_TypeDefinitionIndex = 68373;

	class MonoTerrainSubZone3D : public ::MoleMole::MonoSubZone3D
	{
	public:
		::MoleMole::Config::TerrainMatType Mat; // 0x20
		::System::Boolean IsAllWeatherWork; // 0x24
		::System::Byte _padding0[0x3];
		::MoleMole::Config::WeatherType WorkWeather; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINSUBZONE3D__CTOR_OFFSET))(this);
		}

		::System::Boolean Contains(::UnityEngine::Vector3 LHCBBLIBCLL)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINSUBZONE3D_CONTAINS_OFFSET))(this, LHCBBLIBCLL);
		}

		::System::Boolean GOMOFCKHMKJ(::UnityEngine::Vector3 JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINSUBZONE3D_GOMOFCKHMKJ_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Boolean CKOOCJKJCCA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTERRAINSUBZONE3D_CKOOCJKJCCA_OFFSET))(this);
		}
	};
}
