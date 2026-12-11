#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/EdgeDirection.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

#define B52DCE1BD6F1BFEE_A4FB3BB0BB5A5F1B_OFFSET UNITYSDK_OFFSET(0xA8F5BF0)
#define B52DCE1BD6F1BFEE_A57122ACDF7C6BFC_OFFSET UNITYSDK_OFFSET(0xA8F5CA0)
#define B52DCE1BD6F1BFEE_B8D3F029B7CA0FC2_OFFSET UNITYSDK_OFFSET(0xA8F5B40)
#define B52DCE1BD6F1BFEE_E5F1A7858D1892DA_OFFSET UNITYSDK_OFFSET(0xA8F5B20)

inline static constexpr unsigned int B52DCE1BD6F1BFEE_TypeDefinitionIndex = 3538;

struct alignas(4) B52DCE1BD6F1BFEE
{
	::miHoYo::HYG::Tile::TVector2Int B04B9FAB8C0083C9; // 0x10
	::miHoYo::HYG::Tile::TVector2Int BE5CF0C79E86B7E6; // 0x18
	::System::Byte EEFA95957AAC49C7; // 0x20

	::miHoYo::HYG::Tile::TVector2Int E5F1A7858D1892DA()
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + B52DCE1BD6F1BFEE_E5F1A7858D1892DA_OFFSET))(this);
	}

	::System::Void B8D3F029B7CA0FC2(::miHoYo::HYG::Tile::EdgeDirection BCE7ABB9696C7107)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::EdgeDirection))((::PBYTE)hIl2Cpp + B52DCE1BD6F1BFEE_B8D3F029B7CA0FC2_OFFSET))(this, BCE7ABB9696C7107);
	}

	::System::Boolean A4FB3BB0BB5A5F1B(::miHoYo::HYG::Tile::EdgeDirection BCE7ABB9696C7107)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::EdgeDirection))((::PBYTE)hIl2Cpp + B52DCE1BD6F1BFEE_A4FB3BB0BB5A5F1B_OFFSET))(this, BCE7ABB9696C7107);
	}

	::System::Void A57122ACDF7C6BFC(::miHoYo::HYG::Tile::EdgeDirection BCE7ABB9696C7107)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::EdgeDirection))((::PBYTE)hIl2Cpp + B52DCE1BD6F1BFEE_A57122ACDF7C6BFC_OFFSET))(this, BCE7ABB9696C7107);
	}
};
