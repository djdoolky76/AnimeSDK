#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_CHILDANGLEFILTER_EFFECTANGLEDATA_AWAKE_OFFSET UNITYSDK_OFFSET(0xAE42E60)
#define MIHOYO_HYG_CHILDANGLEFILTER_EFFECTANGLEDATA_INIT_OFFSET UNITYSDK_OFFSET(0xAE45C00)
#define MIHOYO_HYG_CHILDANGLEFILTER_EFFECTANGLEDATA_SETANGLE_OFFSET UNITYSDK_OFFSET(0xAE43370)
#define MIHOYO_HYG_CHILDANGLEFILTER_EFFECTANGLEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAE468E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ChildAngleFilter_EffectAngleData_TypeDefinitionIndex = 5417;

	class ChildAngleFilter_EffectAngleData : public ::System::Object
	{
	public:
		::UnityEngine::Transform* effectAngleTransform; // 0x10
		::System::Single effectAngleSpeed; // 0x18
		::System::Single _currentEffectAngle; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_EFFECTANGLEDATA__CTOR_OFFSET))(this);
		}

		::System::Void Awake(::System::Single F94EBBF50F4E7D67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_EFFECTANGLEDATA_AWAKE_OFFSET))(this, F94EBBF50F4E7D67);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_EFFECTANGLEDATA_INIT_OFFSET))(this);
		}

		::System::Void SetAngle(::System::Single B1AF2BC325DD09CE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER_EFFECTANGLEDATA_SETANGLE_OFFSET))(this, B1AF2BC325DD09CE);
		}
	};
}
