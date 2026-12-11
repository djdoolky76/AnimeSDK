#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/PBDAnimState.h"

class E31C34B8ADEC0F8A;

#define B3AB755D23F3F8F3_FCB8EAA810DFF420_EA1259923FCED79B_OFFSET UNITYSDK_OFFSET(0xD341240)
#define B3AB755D23F3F8F3_FCB8EAA810DFF420__CTOR_OFFSET UNITYSDK_OFFSET(0xD3406E0)

inline static constexpr unsigned int B3AB755D23F3F8F3_FCB8EAA810DFF420_TypeDefinitionIndex = 18130;

class B3AB755D23F3F8F3_FCB8EAA810DFF420 : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::PBDAnimState A0BD961903872E64; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3AB755D23F3F8F3_FCB8EAA810DFF420__CTOR_OFFSET))(this);
	}

	::System::Boolean EA1259923FCED79B(::E31C34B8ADEC0F8A* F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::E31C34B8ADEC0F8A*))((::PBYTE)hIl2Cpp + B3AB755D23F3F8F3_FCB8EAA810DFF420_EA1259923FCED79B_OFFSET))(this, F060E33C3417F783);
	}
};
