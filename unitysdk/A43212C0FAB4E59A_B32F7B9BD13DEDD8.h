#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define A43212C0FAB4E59A_B32F7B9BD13DEDD8_B9851968FA990E2D_OFFSET UNITYSDK_OFFSET(0xCBCCFB0)
#define A43212C0FAB4E59A_B32F7B9BD13DEDD8__CTOR_OFFSET UNITYSDK_OFFSET(0xCBCCFA0)

inline static constexpr unsigned int A43212C0FAB4E59A_B32F7B9BD13DEDD8_TypeDefinitionIndex = 15593;

class A43212C0FAB4E59A_B32F7B9BD13DEDD8 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MapCellType, ::System::Int32>* AA5CD776F6C2664E; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A43212C0FAB4E59A_B32F7B9BD13DEDD8__CTOR_OFFSET))(this);
	}

	::System::Int32 B9851968FA990E2D(::miHoYo::HYG::MapCellType BF834F5665C88EA2, ::miHoYo::HYG::MapCellType E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::MapCellType, ::miHoYo::HYG::MapCellType))((::PBYTE)hIl2Cpp + A43212C0FAB4E59A_B32F7B9BD13DEDD8_B9851968FA990E2D_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
