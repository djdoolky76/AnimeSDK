#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FABE87290000AA33_E45ACD447C6340F9_E19A1919408E2F0D_OFFSET UNITYSDK_OFFSET(0x86ED6A0)
#define FABE87290000AA33_E45ACD447C6340F9__CTOR_OFFSET UNITYSDK_OFFSET(0x86EE3C0)

inline static constexpr unsigned int FABE87290000AA33_E45ACD447C6340F9_TypeDefinitionIndex = 19064;

class FABE87290000AA33_E45ACD447C6340F9 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Object*>* AD6144B9A655265E; // 0x10
	::miHoYo::HYG::Tile::TVector2Int F86370236E72A77F; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABE87290000AA33_E45ACD447C6340F9__CTOR_OFFSET))(this);
	}

	::System::Void E19A1919408E2F0D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FABE87290000AA33_E45ACD447C6340F9_E19A1919408E2F0D_OFFSET))(this);
	}
};
