#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"

#define BF78CE13826532C4__CTOR_OFFSET UNITYSDK_OFFSET(0x9AE3DA0)

inline static constexpr unsigned int BF78CE13826532C4_TypeDefinitionIndex = 2384;

class BF78CE13826532C4 : public ::System::Object
{
public:
	::UnityEngine::Color E82EDB15B6C516A7; // 0x10
	::miHoYo::HYG::MapCellType A24B5A331BCBBE2B; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF78CE13826532C4__CTOR_OFFSET))(this);
	}
};
