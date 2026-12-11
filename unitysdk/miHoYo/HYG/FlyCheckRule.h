#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/CheckCollisionType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_FLYCHECKRULE__CTOR_OFFSET UNITYSDK_OFFSET(0xA1D6EC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FlyCheckRule_TypeDefinitionIndex = 24133;

	class FlyCheckRule : public ::System::Object
	{
	public:
		::miHoYo::HYG::CheckCollisionType checkCollisionType; // 0x10
		::System::Boolean useTargetDir; // 0x14
		::System::Byte _padding0[0x3];
		::System::Single fitDistance; // 0x18
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* checkRulePoint; // 0x20
		::System::Single minDistance; // 0x28
		::System::Single maxDistance; // 0x2C
		::System::Single heightDistance; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLYCHECKRULE__CTOR_OFFSET))(this);
		}
	};
}
