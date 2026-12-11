#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B5F5C1F423ABDA43.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"
#include "unitysdk/miHoYo/HYG/BlockTerrainTag.h"
#include "unitysdk/miHoYo/HYG/CollectorDirtySource.h"
#include "unitysdk/miHoYo/HYG/TileCollector.h"
#include "unitysdk/A2BF0D3FA6A2BCCD_B32368B03B952D7B.h"
#include "unitysdk/B6C0E97B6B4E479B.h"

class E1204F20366E5B1F;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class GameSceneCfg; }
namespace miHoYo::HYG { class GameSceneResourceCfg; }
namespace miHoYo::HYG::Tile { class TileConfigData; }

#define A2BF0D3FA6A2BCCD_A1A4046B0610B7BC_OFFSET UNITYSDK_OFFSET(0xA6D6150)
#define A2BF0D3FA6A2BCCD_A24E4BF515389E33_OFFSET UNITYSDK_OFFSET(0xA6D5320)
#define A2BF0D3FA6A2BCCD_A2C191672C83B6D2_OFFSET UNITYSDK_OFFSET(0xA6D5760)
#define A2BF0D3FA6A2BCCD_A6B7CE054818FB4F_OFFSET UNITYSDK_OFFSET(0xA6D5730)
#define A2BF0D3FA6A2BCCD_AAE3D856024E2D5F_OFFSET UNITYSDK_OFFSET(0xA6D6140)
#define A2BF0D3FA6A2BCCD_AB7A5116E13A9E10_OFFSET UNITYSDK_OFFSET(0xA6D4BC0)
#define A2BF0D3FA6A2BCCD_AE6D26D58613E7FA_OFFSET UNITYSDK_OFFSET(0xA6D6130)
#define A2BF0D3FA6A2BCCD_AFD31F81FAE47961_OFFSET UNITYSDK_OFFSET(0xA6D43F0)
#define A2BF0D3FA6A2BCCD_B52AEFE54FE089AC_OFFSET UNITYSDK_OFFSET(0xA6D5010)
#define A2BF0D3FA6A2BCCD_B9CFE4B03066D3C9_OFFSET UNITYSDK_OFFSET(0xA6D5060)
#define A2BF0D3FA6A2BCCD_BB7B7663F6851D79_OFFSET UNITYSDK_OFFSET(0xA6D5410)
#define A2BF0D3FA6A2BCCD_BCB1DC1A61E696E0_OFFSET UNITYSDK_OFFSET(0xA6D5330)
#define A2BF0D3FA6A2BCCD_E37C4D2F10BE5319_OFFSET UNITYSDK_OFFSET(0xA6D5740)
#define A2BF0D3FA6A2BCCD_E51D82EA5DE8AFB4_OFFSET UNITYSDK_OFFSET(0xA6D5770)
#define A2BF0D3FA6A2BCCD_EB972B6AAD9FC556_OFFSET UNITYSDK_OFFSET(0xA6D51D0)
#define A2BF0D3FA6A2BCCD_EC371164A2688CA0_OFFSET UNITYSDK_OFFSET(0xA6D5E30)
#define A2BF0D3FA6A2BCCD_EF76111F1DE37A87_OFFSET UNITYSDK_OFFSET(0xA6D3FF0)
#define A2BF0D3FA6A2BCCD_F0C30DC77898A84A_OFFSET UNITYSDK_OFFSET(0xA6D4000)
#define A2BF0D3FA6A2BCCD_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xA6D5780)
#define A2BF0D3FA6A2BCCD_F0F87D6872F231F8_OFFSET UNITYSDK_OFFSET(0xA6D6120)
#define A2BF0D3FA6A2BCCD_F184393B2EF27112_OFFSET UNITYSDK_OFFSET(0xA6D4550)
#define A2BF0D3FA6A2BCCD_FB87BC0CD4456BFE_OFFSET UNITYSDK_OFFSET(0xA6D5BA0)
#define A2BF0D3FA6A2BCCD_FCC7EDD9DDED2B39_OFFSET UNITYSDK_OFFSET(0xA6D5750)
#define A2BF0D3FA6A2BCCD__CCTOR_OFFSET UNITYSDK_OFFSET(0xA6D5020)
#define A2BF0D3FA6A2BCCD__CTOR_OFFSET UNITYSDK_OFFSET(0xA6D5D60)

inline static constexpr unsigned int A2BF0D3FA6A2BCCD_TypeDefinitionIndex = 25718;

class A2BF0D3FA6A2BCCD : public ::miHoYo::HYG::TileCollector
{
public:
	static ::miHoYo::HYG::Tile::TileFeature* StaticGet_E23D048AE7FC03C7()
	{
		return (::miHoYo::HYG::Tile::TileFeature*)Il2CppClass::FromTypeDefinitionIndex(A2BF0D3FA6A2BCCD_TypeDefinitionIndex)->GetStaticField(0x76A8, 1);
	}
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* B95537F6F42B0828; // 0x40
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* FCB35AD93EEBEC89; // 0x48
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* ADE61177233DA2EB; // 0x50
	::E1204F20366E5B1F* AF5BD1F96062AD65; // 0x58
	::System::Collections::Generic::List_1<::System::Object*>* F450BD94F9F88B11; // 0x60
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* F4BEECDD0B0D5451; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>*>* F1273DB95D83AEC8; // 0x70
	::System::Collections::Generic::List_1<::B5F5C1F423ABDA43>* BCB7C9AA7ED0E870; // 0x78
	::System::Int32 A2AC99D6C18B6B0C; // 0x80
	::System::Boolean BDCDB2DDF59FEF32; // 0x84

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD__CTOR_OFFSET))(this);
	}

	::System::Void EF76111F1DE37A87(::System::Collections::Generic::List_1<::B5F5C1F423ABDA43>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::B5F5C1F423ABDA43>*))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_EF76111F1DE37A87_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F0C30DC77898A84A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_F0C30DC77898A84A_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Tile::TVector2Int>* AFD31F81FAE47961(::A2BF0D3FA6A2BCCD_B32368B03B952D7B FB1035D2C0ED555C, ::System::Boolean AACBFF416D0521F5)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Tile::TVector2Int>*(*)(::PVOID, ::A2BF0D3FA6A2BCCD_B32368B03B952D7B, ::System::Boolean))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_AFD31F81FAE47961_OFFSET))(this, FB1035D2C0ED555C, AACBFF416D0521F5);
	}

	::System::Void B52AEFE54FE089AC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_B52AEFE54FE089AC_OFFSET))(this);
	}

	::System::Void B9CFE4B03066D3C9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_B9CFE4B03066D3C9_OFFSET))(this);
	}

	::System::Void EB972B6AAD9FC556()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_EB972B6AAD9FC556_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Tile::TVector2Int>* A24E4BF515389E33()
	{
		return ((::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Tile::TVector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_A24E4BF515389E33_OFFSET))(this);
	}

	::System::Boolean BCB1DC1A61E696E0(::miHoYo::HYG::GameSceneCfg* EE8115A4B3B4D748, ::miHoYo::HYG::GameSceneResourceCfg* BE282105868AB645)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameSceneCfg*, ::miHoYo::HYG::GameSceneResourceCfg*))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_BCB1DC1A61E696E0_OFFSET))(this, EE8115A4B3B4D748, BE282105868AB645);
	}

	::System::Void BB7B7663F6851D79(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::B6C0E97B6B4E479B F541082FC40D39FC, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::miHoYo::HYG::Tile::TileConfigData* B10646D4C73430F7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::B6C0E97B6B4E479B, ::miHoYo::HYG::Tile::TileFeature, ::miHoYo::HYG::Tile::TileConfigData*))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_BB7B7663F6851D79_OFFSET))(this, B5F9B0D59C9B2BF4, F541082FC40D39FC, A1B5E57D0813E720, B10646D4C73430F7);
	}

	::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Tile::TVector2Int>* A6B7CE054818FB4F()
	{
		return ((::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Tile::TVector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_A6B7CE054818FB4F_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::B5F5C1F423ABDA43>* E37C4D2F10BE5319()
	{
		return ((::System::Collections::Generic::List_1<::B5F5C1F423ABDA43>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_E37C4D2F10BE5319_OFFSET))(this);
	}

	::miHoYo::HYG::BlockTerrainTag FCC7EDD9DDED2B39()
	{
		return ((::miHoYo::HYG::BlockTerrainTag(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_FCC7EDD9DDED2B39_OFFSET))(this);
	}

	::System::Void AB7A5116E13A9E10(::A2BF0D3FA6A2BCCD_B32368B03B952D7B FB1035D2C0ED555C)
	{
		return ((::System::Void(*)(::PVOID, ::A2BF0D3FA6A2BCCD_B32368B03B952D7B))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_AB7A5116E13A9E10_OFFSET))(this, FB1035D2C0ED555C);
	}

	::System::Void A2C191672C83B6D2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_A2C191672C83B6D2_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Tile::TVector2Int>* E51D82EA5DE8AFB4()
	{
		return ((::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::Tile::TVector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_E51D82EA5DE8AFB4_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyCollection_1<::System::Object*>* FB87BC0CD4456BFE()
	{
		return ((::System::Collections::Generic::IReadOnlyCollection_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_FB87BC0CD4456BFE_OFFSET))(this);
	}

	::System::Void EC371164A2688CA0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_EC371164A2688CA0_OFFSET))(this);
	}

	::System::Void F184393B2EF27112()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_F184393B2EF27112_OFFSET))(this);
	}

	::System::Void F0F87D6872F231F8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_F0F87D6872F231F8_OFFSET))(this);
	}

	::E1204F20366E5B1F* AE6D26D58613E7FA()
	{
		return ((::E1204F20366E5B1F*(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_AE6D26D58613E7FA_OFFSET))(this);
	}

	::miHoYo::HYG::CollectorDirtySource AAE3D856024E2D5F()
	{
		return ((::miHoYo::HYG::CollectorDirtySource(*)(::PVOID))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_AAE3D856024E2D5F_OFFSET))(this);
	}

	::System::Boolean A1A4046B0610B7BC(::miHoYo::HYG::GameSceneCfg* BB578268137759BE, ::miHoYo::HYG::GameSceneResourceCfg* E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameSceneCfg*, ::miHoYo::HYG::GameSceneResourceCfg*))((::PBYTE)hIl2Cpp + A2BF0D3FA6A2BCCD_A1A4046B0610B7BC_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}
};
