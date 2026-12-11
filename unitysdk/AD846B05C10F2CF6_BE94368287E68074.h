#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

class A54140B8FFD4CC1D;

#define AD846B05C10F2CF6_BE94368287E68074_A00D4712A266DB58_OFFSET UNITYSDK_OFFSET(0xB74C090)
#define AD846B05C10F2CF6_BE94368287E68074__CTOR_OFFSET UNITYSDK_OFFSET(0xB74ABB0)

inline static constexpr unsigned int AD846B05C10F2CF6_BE94368287E68074_TypeDefinitionIndex = 8630;

class AD846B05C10F2CF6_BE94368287E68074 : public ::System::Object
{
public:
	::A54140B8FFD4CC1D* B72C3DCED618959E; // 0x10
	::miHoYo::HYG::PlaneIdentifier BD3A4346E5D28C35; // 0x18
	::miHoYo::HYG::PlaneIdentifier BF4336AD773DF930; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_BE94368287E68074__CTOR_OFFSET))(this);
	}

	::System::Boolean A00D4712A266DB58(::UnityEngine::Vector2Int A2791298390552FE)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_BE94368287E68074_A00D4712A266DB58_OFFSET))(this, A2791298390552FE);
	}
};
