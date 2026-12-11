#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DynamicNpcSetSourceType.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_WORLDLOCKDATA_DYNAMICNPCSETSOURCE_CREATE_OFFSET UNITYSDK_OFFSET(0xCEB81A0)
#define MIHOYO_HYG_WORLDLOCKDATA_DYNAMICNPCSETSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xCEB8190)

namespace miHoYo::HYG::WorldLockData
{
	inline static constexpr unsigned int DynamicNpcSetSource_TypeDefinitionIndex = 16629;

	class DynamicNpcSetSource : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDLOCKDATA_DYNAMICNPCSETSOURCE__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::WorldLockData::DynamicNpcSetSource* Create(::DynamicNpcSetSourceType E98ECB21E1E98506)
		{
			return ((::miHoYo::HYG::WorldLockData::DynamicNpcSetSource*(*)(::DynamicNpcSetSourceType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDLOCKDATA_DYNAMICNPCSETSOURCE_CREATE_OFFSET))(E98ECB21E1E98506);
		}
	};
}
