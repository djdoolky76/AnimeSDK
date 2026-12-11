#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A4C072169E3F2C6B.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ED8BFB65772DDBAC_BC1567869EDB8259__CTOR_OFFSET UNITYSDK_OFFSET(0xC5F76D0)

inline static constexpr unsigned int ED8BFB65772DDBAC_BC1567869EDB8259_TypeDefinitionIndex = 13461;

class ED8BFB65772DDBAC_BC1567869EDB8259 : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* E73FA8178564582C; // 0x10
	::A4C072169E3F2C6B E63A4C12EF286540; // 0x18
	::UnityEngine::Bounds F773726AC9E6D076; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED8BFB65772DDBAC_BC1567869EDB8259__CTOR_OFFSET))(this);
	}
};
