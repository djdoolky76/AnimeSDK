#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_RESOURCESUTIL_F87B6346A592A2ED_EDA5E3D7B0F3FDD3_OFFSET UNITYSDK_OFFSET(0x6AA1630)
#define MIHOYO_HYG_RESOURCESUTIL_F87B6346A592A2ED__CTOR_OFFSET UNITYSDK_OFFSET(0x6AA0BC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ResourcesUtil_F87B6346A592A2ED_TypeDefinitionIndex = 33198;

	class ResourcesUtil_F87B6346A592A2ED : public ::System::Object
	{
	public:
		::System::Object* A47B8438B7CF25A1; // 0x10
		::System::Boolean A28AE8E25EF04884; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_F87B6346A592A2ED__CTOR_OFFSET))(this);
		}

		::System::Void EDA5E3D7B0F3FDD3(::System::UInt64 A558629AC86B2EC8, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 AC4258286E771E01, ::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_F87B6346A592A2ED_EDA5E3D7B0F3FDD3_OFFSET))(this, A558629AC86B2EC8, B43ACA30C7AD4716, AC4258286E771E01, E6305A864FEE47A4);
		}
	};
}
