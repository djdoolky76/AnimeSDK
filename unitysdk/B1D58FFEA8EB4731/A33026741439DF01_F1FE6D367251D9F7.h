#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define B1D58FFEA8EB4731_A33026741439DF01_F1FE6D367251D9F7__CTOR_OFFSET UNITYSDK_OFFSET(0xACE3EA0)

namespace B1D58FFEA8EB4731
{
	inline static constexpr unsigned int A33026741439DF01_F1FE6D367251D9F7_TypeDefinitionIndex = 4912;

	class A33026741439DF01_F1FE6D367251D9F7 : public ::System::Object
	{
	public:
		::System::String* F0AEDE923F33A101; // 0x10
		::UnityEngine::GameObject* F8485DE5DDA91C0A; // 0x18
		::miHoYo::HYG::Entities::Entity A9EB0E1F6B0613AC; // 0x20
		::miHoYo::HYG::VFXHandle F221E7A806510695; // 0x30
		::System::Boolean B3FC84DB5CA1F845; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1D58FFEA8EB4731_A33026741439DF01_F1FE6D367251D9F7__CTOR_OFFSET))(this);
		}
	};
}
