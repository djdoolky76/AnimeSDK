#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SIMPLEAIRWALLTOOL_BAKE_OFFSET UNITYSDK_OFFSET(0xB10F610)
#define MIHOYO_HYG_SIMPLEAIRWALLTOOL_CLEAREXISTAIRWALL_OFFSET UNITYSDK_OFFSET(0xB10F330)
#define MIHOYO_HYG_SIMPLEAIRWALLTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xB10FED0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SimpleAirWallTool_TypeDefinitionIndex = 6389;

	class SimpleAirWallTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* points; // 0x20
		::System::Boolean closedCycle; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single wallHeight; // 0x2C
		::System::Single wallWidth; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIMPLEAIRWALLTOOL__CTOR_OFFSET))(this);
		}

		::System::Void ClearExistAirWall()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIMPLEAIRWALLTOOL_CLEAREXISTAIRWALL_OFFSET))(this);
		}

		::System::Void Bake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIMPLEAIRWALLTOOL_BAKE_OFFSET))(this);
		}
	};
}
