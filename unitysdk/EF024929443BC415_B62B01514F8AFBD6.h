#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define EF024929443BC415_B62B01514F8AFBD6_A99BA2A7765A9FA2_OFFSET UNITYSDK_OFFSET(0x9C083B0)
#define EF024929443BC415_B62B01514F8AFBD6__CTOR_OFFSET UNITYSDK_OFFSET(0x9C082A0)

inline static constexpr unsigned int EF024929443BC415_B62B01514F8AFBD6_TypeDefinitionIndex = 22451;

class EF024929443BC415_B62B01514F8AFBD6 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* E2B749CB25EFD182; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* A3DE0D7D90047A6C; // 0x18
	::UnityEngine::Vector3 E83A5BF49529198D; // 0x20
	::System::Single A199FC2A79217DE8; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF024929443BC415_B62B01514F8AFBD6__CTOR_OFFSET))(this);
	}

	::System::Void A99BA2A7765A9FA2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF024929443BC415_B62B01514F8AFBD6_A99BA2A7765A9FA2_OFFSET))(this);
	}
};
