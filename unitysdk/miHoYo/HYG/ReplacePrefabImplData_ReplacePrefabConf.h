#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_REPLACEPREFABIMPLDATA_REPLACEPREFABCONF__CTOR_OFFSET UNITYSDK_OFFSET(0xBFDDC10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ReplacePrefabImplData_ReplacePrefabConf_TypeDefinitionIndex = 1255;

	class ReplacePrefabImplData_ReplacePrefabConf : public ::System::Object
	{
	public:
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* From; // 0x10
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* To; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REPLACEPREFABIMPLDATA_REPLACEPREFABCONF__CTOR_OFFSET))(this);
		}
	};
}
