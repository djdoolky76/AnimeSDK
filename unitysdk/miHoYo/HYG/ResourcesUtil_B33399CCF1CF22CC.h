#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_RESOURCESUTIL_B33399CCF1CF22CC_EC15E29FB6303B66_OFFSET UNITYSDK_OFFSET(0x6AA1530)
#define MIHOYO_HYG_RESOURCESUTIL_B33399CCF1CF22CC__CTOR_OFFSET UNITYSDK_OFFSET(0x6AA0460)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ResourcesUtil_B33399CCF1CF22CC_TypeDefinitionIndex = 33197;

	class ResourcesUtil_B33399CCF1CF22CC : public ::System::Object
	{
	public:
		::System::Object* A47B8438B7CF25A1; // 0x10
		::System::Boolean A28AE8E25EF04884; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_B33399CCF1CF22CC__CTOR_OFFSET))(this);
		}

		::System::Void EC15E29FB6303B66(::System::UInt64 A558629AC86B2EC8, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 AC4258286E771E01, ::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCESUTIL_B33399CCF1CF22CC_EC15E29FB6303B66_OFFSET))(this, A558629AC86B2EC8, B43ACA30C7AD4716, AC4258286E771E01, E6305A864FEE47A4);
		}
	};
}
