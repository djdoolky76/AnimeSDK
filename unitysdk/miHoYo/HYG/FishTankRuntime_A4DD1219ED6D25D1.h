#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }

#define MIHOYO_HYG_FISHTANKRUNTIME_A4DD1219ED6D25D1__CTOR_OFFSET UNITYSDK_OFFSET(0x8CD8C00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankRuntime_A4DD1219ED6D25D1_TypeDefinitionIndex = 20900;

	class FishTankRuntime_A4DD1219ED6D25D1 : public ::System::Object
	{
	public:
		::System::String* E72BDBB74FF9E4A2; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564; // 0x18
		::UnityEngine::Vector3 E9B0D312D0999C8E; // 0x1C
		::UnityEngine::Quaternion B2FCE2F5AE4B192B; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKRUNTIME_A4DD1219ED6D25D1__CTOR_OFFSET))(this);
		}
	};
}
