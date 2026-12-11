#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/CornerDirection.h"
#include "unitysdk/miHoYo/HYG/Tile/EdgeDirection.h"
#include "unitysdk/miHoYo/HYG/Tile/OctoDirecion.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

#define BA60E85F020DA1FB_A42E5DCD1793BD19_1_OFFSET UNITYSDK_OFFSET(0x889FE90)
#define BA60E85F020DA1FB_A42E5DCD1793BD19_2_OFFSET UNITYSDK_OFFSET(0x889FEE0)
#define BA60E85F020DA1FB_A42E5DCD1793BD19_3_OFFSET UNITYSDK_OFFSET(0x88A0110)
#define BA60E85F020DA1FB_A42E5DCD1793BD19_OFFSET UNITYSDK_OFFSET(0x889FC10)
#define BA60E85F020DA1FB_A5465C9290DA284F_OFFSET UNITYSDK_OFFSET(0x889FD70)
#define BA60E85F020DA1FB_A566EFCFE9971C3C_OFFSET UNITYSDK_OFFSET(0x889FF00)
#define BA60E85F020DA1FB_A85244716118ABBD_OFFSET UNITYSDK_OFFSET(0x88A01B0)
#define BA60E85F020DA1FB_AAE1A2F517A49A4E_OFFSET UNITYSDK_OFFSET(0x88A00F0)
#define BA60E85F020DA1FB_B2756101C37C47DA_OFFSET UNITYSDK_OFFSET(0x889FC30)
#define BA60E85F020DA1FB_E0AC335D8113E95B_OFFSET UNITYSDK_OFFSET(0x88A0170)
#define BA60E85F020DA1FB_E17ADBA76F80A64D_OFFSET UNITYSDK_OFFSET(0x88A0130)
#define BA60E85F020DA1FB_F002732EABA086D3_OFFSET UNITYSDK_OFFSET(0x889FE70)
#define BA60E85F020DA1FB_F392848F1E3BE155_OFFSET UNITYSDK_OFFSET(0x88A0010)
#define BA60E85F020DA1FB_FB166FAC7702786F_OFFSET UNITYSDK_OFFSET(0x88A0150)
#define BA60E85F020DA1FB_FBB285A9A87447FC_OFFSET UNITYSDK_OFFSET(0x889FF20)
#define BA60E85F020DA1FB_FC5747194839FD53_1_OFFSET UNITYSDK_OFFSET(0x889FEB0)
#define BA60E85F020DA1FB_FC5747194839FD53_2_OFFSET UNITYSDK_OFFSET(0x88A01A0)
#define BA60E85F020DA1FB_FC5747194839FD53_OFFSET UNITYSDK_OFFSET(0x889FD60)
#define BA60E85F020DA1FB_FFBD82F4D907567C_OFFSET UNITYSDK_OFFSET(0x889FEC0)
#define BA60E85F020DA1FB_FFCA7EC13E48F19E_OFFSET UNITYSDK_OFFSET(0x889FD90)

inline static constexpr unsigned int BA60E85F020DA1FB_TypeDefinitionIndex = 19514;

class BA60E85F020DA1FB : public ::System::Object
{
public:
	static ::miHoYo::HYG::Tile::EdgeDirection A42E5DCD1793BD19(::miHoYo::HYG::Tile::EdgeDirection EB43923D60F530A4)
	{
		return ((::miHoYo::HYG::Tile::EdgeDirection(*)(::miHoYo::HYG::Tile::EdgeDirection))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_A42E5DCD1793BD19_OFFSET))(EB43923D60F530A4);
	}

	static ::miHoYo::HYG::Tile::TVector2Int B2756101C37C47DA(::miHoYo::HYG::Tile::TVector2Int A501A5D4FAA6FE4D, ::miHoYo::HYG::Tile::OctoDirecion EF523674349EB1CC)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::OctoDirecion))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_B2756101C37C47DA_OFFSET))(A501A5D4FAA6FE4D, EF523674349EB1CC);
	}

	static ::miHoYo::HYG::Tile::OctoDirecion FC5747194839FD53(::miHoYo::HYG::Tile::OctoDirecion F06C89A325574BCF)
	{
		return ((::miHoYo::HYG::Tile::OctoDirecion(*)(::miHoYo::HYG::Tile::OctoDirecion))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_FC5747194839FD53_OFFSET))(F06C89A325574BCF);
	}

	static ::miHoYo::HYG::Tile::TVector2Int A5465C9290DA284F(::miHoYo::HYG::Tile::EdgeDirection BC5B78DAB696E073)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::EdgeDirection))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_A5465C9290DA284F_OFFSET))(BC5B78DAB696E073);
	}

	static ::miHoYo::HYG::Tile::TVector2Int FFCA7EC13E48F19E(::miHoYo::HYG::Tile::OctoDirecion EF523674349EB1CC)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::OctoDirecion))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_FFCA7EC13E48F19E_OFFSET))(EF523674349EB1CC);
	}

	static ::System::Single F002732EABA086D3(::miHoYo::HYG::Tile::TileRotation EB43923D60F530A4)
	{
		return ((::System::Single(*)(::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_F002732EABA086D3_OFFSET))(EB43923D60F530A4);
	}

	static ::miHoYo::HYG::Tile::TileRotation A42E5DCD1793BD19_1(::miHoYo::HYG::Tile::TileRotation EB43923D60F530A4)
	{
		return ((::miHoYo::HYG::Tile::TileRotation(*)(::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_A42E5DCD1793BD19_1_OFFSET))(EB43923D60F530A4);
	}

	static ::miHoYo::HYG::Tile::EdgeDirection FC5747194839FD53_1(::miHoYo::HYG::Tile::EdgeDirection F06C89A325574BCF)
	{
		return ((::miHoYo::HYG::Tile::EdgeDirection(*)(::miHoYo::HYG::Tile::EdgeDirection))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_FC5747194839FD53_1_OFFSET))(F06C89A325574BCF);
	}

	static ::miHoYo::HYG::Tile::TVector2Int FFBD82F4D907567C(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::CornerDirection F06C89A325574BCF)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::CornerDirection))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_FFBD82F4D907567C_OFFSET))(B63470F42D29D652, F06C89A325574BCF);
	}

	static ::miHoYo::HYG::Tile::OctoDirecion A42E5DCD1793BD19_2(::miHoYo::HYG::Tile::OctoDirecion EB43923D60F530A4)
	{
		return ((::miHoYo::HYG::Tile::OctoDirecion(*)(::miHoYo::HYG::Tile::OctoDirecion))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_A42E5DCD1793BD19_2_OFFSET))(EB43923D60F530A4);
	}

	static ::miHoYo::HYG::Tile::TVector2Int A566EFCFE9971C3C(::miHoYo::HYG::Tile::EdgeDirection BC5B78DAB696E073)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::EdgeDirection))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_A566EFCFE9971C3C_OFFSET))(BC5B78DAB696E073);
	}

	static ::miHoYo::HYG::Tile::TVector2Int FBB285A9A87447FC(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::miHoYo::HYG::Tile::CornerDirection F06C89A325574BCF)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::CornerDirection))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_FBB285A9A87447FC_OFFSET))(B63470F42D29D652, F06C89A325574BCF);
	}

	static ::miHoYo::HYG::Tile::TVector2Int F392848F1E3BE155(::miHoYo::HYG::Tile::OctoDirecion EF523674349EB1CC)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::OctoDirecion))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_F392848F1E3BE155_OFFSET))(EF523674349EB1CC);
	}

	static ::miHoYo::HYG::Tile::OctoDirecion AAE1A2F517A49A4E(::miHoYo::HYG::Tile::EdgeDirection BC5B78DAB696E073)
	{
		return ((::miHoYo::HYG::Tile::OctoDirecion(*)(::miHoYo::HYG::Tile::EdgeDirection))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_AAE1A2F517A49A4E_OFFSET))(BC5B78DAB696E073);
	}

	static ::miHoYo::HYG::Tile::CornerDirection A42E5DCD1793BD19_3(::miHoYo::HYG::Tile::CornerDirection EB43923D60F530A4)
	{
		return ((::miHoYo::HYG::Tile::CornerDirection(*)(::miHoYo::HYG::Tile::CornerDirection))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_A42E5DCD1793BD19_3_OFFSET))(EB43923D60F530A4);
	}

	static ::miHoYo::HYG::Tile::TVector2Int E17ADBA76F80A64D(::miHoYo::HYG::Tile::EdgeDirection BC5B78DAB696E073)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::EdgeDirection))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_E17ADBA76F80A64D_OFFSET))(BC5B78DAB696E073);
	}

	static ::miHoYo::HYG::Tile::TVector2Int FB166FAC7702786F(::miHoYo::HYG::Tile::TVector2Int A501A5D4FAA6FE4D, ::miHoYo::HYG::Tile::CornerDirection F06C89A325574BCF)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::CornerDirection))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_FB166FAC7702786F_OFFSET))(A501A5D4FAA6FE4D, F06C89A325574BCF);
	}

	static ::miHoYo::HYG::Tile::TVector2 E0AC335D8113E95B(::miHoYo::HYG::Tile::CornerDirection F06C89A325574BCF)
	{
		return ((::miHoYo::HYG::Tile::TVector2(*)(::miHoYo::HYG::Tile::CornerDirection))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_E0AC335D8113E95B_OFFSET))(F06C89A325574BCF);
	}

	static ::miHoYo::HYG::Tile::CornerDirection FC5747194839FD53_2(::miHoYo::HYG::Tile::CornerDirection F06C89A325574BCF)
	{
		return ((::miHoYo::HYG::Tile::CornerDirection(*)(::miHoYo::HYG::Tile::CornerDirection))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_FC5747194839FD53_2_OFFSET))(F06C89A325574BCF);
	}

	static ::miHoYo::HYG::Tile::OctoDirecion A85244716118ABBD(::miHoYo::HYG::Tile::TVector2Int A9B543FB0CE9D405)
	{
		return ((::miHoYo::HYG::Tile::OctoDirecion(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + BA60E85F020DA1FB_A85244716118ABBD_OFFSET))(A9B543FB0CE9D405);
	}
};
