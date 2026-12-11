#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_HANDSTATE_GETSTATE_OFFSET UNITYSDK_OFFSET(0x9F3D310)
#define MIHOYO_HYG_HANDSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F3D300)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HandState_TypeDefinitionIndex = 23435;

	class HandState : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::Single positionWeight; // 0x18
		::System::Single rotationWeight; // 0x1C
		::System::Single maintainRotationWeight; // 0x20
		::System::Boolean useHandCenter; // 0x24
		::System::Boolean isLocking; // 0x25
		::System::Boolean updateInLateTick; // 0x26
		::System::Byte _padding0[0x1];
		::Il2CppArray<::System::Int32>* effectorIndexes; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HANDSTATE__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::HandState* GetState(::System::Boolean EA3622C85406ECCF, ::System::Boolean A889373812139DDE, ::System::Boolean E7673C438392442D)
		{
			return ((::miHoYo::HYG::HandState*(*)(::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HANDSTATE_GETSTATE_OFFSET))(EA3622C85406ECCF, A889373812139DDE, E7673C438392442D);
		}
	};
}
