#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_CHANGEMATERIALIMPLDATA_CHANGEMATERIALCONF__CTOR_OFFSET UNITYSDK_OFFSET(0xD2E1300)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ChangeMaterialImplData_ChangeMaterialConf_TypeDefinitionIndex = 17973;

	class ChangeMaterialImplData_ChangeMaterialConf : public ::System::Object
	{
	public:
		::miHoYo::AssetPicker_1<::UnityEngine::Material*>* From; // 0x10
		::miHoYo::AssetPicker_1<::UnityEngine::Material*>* To; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHANGEMATERIALIMPLDATA_CHANGEMATERIALCONF__CTOR_OFFSET))(this);
		}
	};
}
