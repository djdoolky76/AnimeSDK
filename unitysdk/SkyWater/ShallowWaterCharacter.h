#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SkyWater/ShallowWaterObject.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace SkyWater { class ShallowWaterOcean; }

#define SKYWATER_SHALLOWWATERCHARACTER_DOUPDATE_OFFSET UNITYSDK_OFFSET(0xBE36BE0)
#define SKYWATER_SHALLOWWATERCHARACTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBE370D0)
#define SKYWATER_SHALLOWWATERCHARACTER__CTOR_OFFSET UNITYSDK_OFFSET(0xBE370A0)
#define SKYWATER_SHALLOWWATERCHARACTER___IFIXBASEPROXY_DOUPDATE_OFFSET UNITYSDK_OFFSET(0xBE36BD0)

namespace SkyWater
{
	inline static constexpr unsigned int ShallowWaterCharacter_TypeDefinitionIndex = 10888;

	class ShallowWaterCharacter : public ::SkyWater::ShallowWaterObject
	{
	public:
		::SkyWater::ShallowWaterOcean* _lastOcean; // 0x30
		::System::Boolean _usefoot; // 0x38
		::System::Byte _padding0[0x3];
		::System::Single _canvasSize; // 0x3C
		::UnityEngine::LayerMask _waterLayers; // 0x40
		::System::Boolean _drawRay; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATERCHARACTER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATERCHARACTER___IFIXBASEPROXY_DOUPDATE_OFFSET))(this);
		}

		::System::Void DoUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATERCHARACTER_DOUPDATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATERCHARACTER_ONENABLE_OFFSET))(this);
		}
	};
}
