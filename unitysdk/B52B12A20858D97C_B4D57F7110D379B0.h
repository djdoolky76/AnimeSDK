#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B52B12A20858D97C;
namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define B52B12A20858D97C_B4D57F7110D379B0_ABB2761A8869C8E1_OFFSET UNITYSDK_OFFSET(0xD3674D0)
#define B52B12A20858D97C_B4D57F7110D379B0__CTOR_OFFSET UNITYSDK_OFFSET(0xD35E380)

inline static constexpr unsigned int B52B12A20858D97C_B4D57F7110D379B0_TypeDefinitionIndex = 18180;

class B52B12A20858D97C_B4D57F7110D379B0 : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::NPCLogicData* BD154C551B2884E9; // 0x10
	::B52B12A20858D97C* BC616BB28EA26010; // 0x18
	::System::Boolean A6CA921CC2521341; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B52B12A20858D97C_B4D57F7110D379B0__CTOR_OFFSET))(this);
	}

	::System::Void ABB2761A8869C8E1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B52B12A20858D97C_B4D57F7110D379B0_ABB2761A8869C8E1_OFFSET))(this);
	}
};
