#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

#define B065BC42D5EF398A_B86451F413BFC289_BF37D444EB433545_OFFSET UNITYSDK_OFFSET(0x8D7BE60)
#define B065BC42D5EF398A_B86451F413BFC289__CTOR_OFFSET UNITYSDK_OFFSET(0x8D7A240)

inline static constexpr unsigned int B065BC42D5EF398A_B86451F413BFC289_TypeDefinitionIndex = 21206;

class B065BC42D5EF398A_B86451F413BFC289 : public ::System::Object
{
public:
	::miHoYo::HYG::Tile::TVector2Int B80ED668DAFF00B2; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B065BC42D5EF398A_B86451F413BFC289__CTOR_OFFSET))(this);
	}

	::System::Boolean BF37D444EB433545(::miHoYo::HYG::Tile::TVector2Int F38CEBF9E63719B8)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + B065BC42D5EF398A_B86451F413BFC289_BF37D444EB433545_OFFSET))(this, F38CEBF9E63719B8);
	}
};
