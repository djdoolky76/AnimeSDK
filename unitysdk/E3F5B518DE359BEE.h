#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/CollectorDirtySource.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"
#include "unitysdk/miHoYo/HYG/TileCollector.h"
#include "unitysdk/B6C0E97B6B4E479B.h"
#include "unitysdk/E3F5B518DE359BEE_FCD13AF3AFAEDF06.h"
#include "unitysdk/miHoYo/HYG/Tile/TileFeature.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class GameSceneCfg; }
namespace miHoYo::HYG { class GameSceneResourceCfg; }
namespace miHoYo::HYG::Tile { class TileConfigData; }

#define E3F5B518DE359BEE_A0C82B1D42681E20_OFFSET UNITYSDK_OFFSET(0x8678CB0)
#define E3F5B518DE359BEE_A1A4046B0610B7BC_OFFSET UNITYSDK_OFFSET(0x86798A0)
#define E3F5B518DE359BEE_A2C191672C83B6D2_OFFSET UNITYSDK_OFFSET(0x8679FD0)
#define E3F5B518DE359BEE_AAE3D856024E2D5F_OFFSET UNITYSDK_OFFSET(0x8679D00)
#define E3F5B518DE359BEE_AFC0083C20F5FE96_OFFSET UNITYSDK_OFFSET(0x8679DC0)
#define E3F5B518DE359BEE_B6A7DD1B7A6C7FFF_OFFSET UNITYSDK_OFFSET(0x86798B0)
#define E3F5B518DE359BEE_B8436F2ECC6A6E4A_OFFSET UNITYSDK_OFFSET(0x8679FF0)
#define E3F5B518DE359BEE_BB7B7663F6851D79_OFFSET UNITYSDK_OFFSET(0x867A280)
#define E3F5B518DE359BEE_BCB1DC1A61E696E0_OFFSET UNITYSDK_OFFSET(0x867A1D0)
#define E3F5B518DE359BEE_BF804A219C6C0EBE_OFFSET UNITYSDK_OFFSET(0x8679FE0)
#define E3F5B518DE359BEE_E933283842DE05E0_OFFSET UNITYSDK_OFFSET(0x8679E80)
#define E3F5B518DE359BEE_EB972B6AAD9FC556_OFFSET UNITYSDK_OFFSET(0x8679560)
#define E3F5B518DE359BEE_EC371164A2688CA0_OFFSET UNITYSDK_OFFSET(0x8679D10)
#define E3F5B518DE359BEE_ECD304EA65096612_OFFSET UNITYSDK_OFFSET(0x8679A70)
#define E3F5B518DE359BEE_ED6A1546C2F4A77A_OFFSET UNITYSDK_OFFSET(0x8678A10)
#define E3F5B518DE359BEE_F0C30DC77898A84A_OFFSET UNITYSDK_OFFSET(0x8679960)
#define E3F5B518DE359BEE_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0x8679B10)
#define E3F5B518DE359BEE_F0F87D6872F231F8_OFFSET UNITYSDK_OFFSET(0x8679DB0)
#define E3F5B518DE359BEE_F12197E1CA5B7434_OFFSET UNITYSDK_OFFSET(0x86790B0)
#define E3F5B518DE359BEE_F20CCA1A9B1CD389_OFFSET UNITYSDK_OFFSET(0x86790C0)
#define E3F5B518DE359BEE_F3EB1A398E3C68AC_OFFSET UNITYSDK_OFFSET(0x8679950)
#define E3F5B518DE359BEE__CCTOR_OFFSET UNITYSDK_OFFSET(0x867A0B0)
#define E3F5B518DE359BEE__CTOR_OFFSET UNITYSDK_OFFSET(0x867A000)

inline static constexpr unsigned int E3F5B518DE359BEE_TypeDefinitionIndex = 1846;

class E3F5B518DE359BEE : public ::miHoYo::HYG::TileCollector
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_A51B049C76D02AD1()
	{
		return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(E3F5B518DE359BEE_TypeDefinitionIndex)->GetStaticField(0x6400, 2);
	}
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>*>* E9D0DC8747A599FA; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>*>* A033F7736698B079; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E3F5B518DE359BEE__CCTOR_OFFSET))();
	}

	::System::Void ED6A1546C2F4A77A(::E3F5B518DE359BEE_FCD13AF3AFAEDF06 FB1035D2C0ED555C, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>*& B904F4E04F1C3620)
	{
		return ((::System::Void(*)(::PVOID, ::E3F5B518DE359BEE_FCD13AF3AFAEDF06, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>*&))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_ED6A1546C2F4A77A_OFFSET))(this, FB1035D2C0ED555C, B904F4E04F1C3620);
	}

	::System::Void F12197E1CA5B7434()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_F12197E1CA5B7434_OFFSET))(this);
	}

	::System::Void F20CCA1A9B1CD389(::miHoYo::HYG::MapCellType E79A89E77811582C, ::E3F5B518DE359BEE_FCD13AF3AFAEDF06 FB1035D2C0ED555C, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>* F82FF74477C0375B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MapCellType, ::E3F5B518DE359BEE_FCD13AF3AFAEDF06, ::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TVector2Int>*))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_F20CCA1A9B1CD389_OFFSET))(this, E79A89E77811582C, FB1035D2C0ED555C, F82FF74477C0375B);
	}

	::System::Void EB972B6AAD9FC556()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_EB972B6AAD9FC556_OFFSET))(this);
	}

	::System::Boolean A1A4046B0610B7BC(::miHoYo::HYG::GameSceneCfg* BB578268137759BE, ::miHoYo::HYG::GameSceneResourceCfg* E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameSceneCfg*, ::miHoYo::HYG::GameSceneResourceCfg*))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_A1A4046B0610B7BC_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void B6A7DD1B7A6C7FFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_B6A7DD1B7A6C7FFF_OFFSET))(this);
	}

	::System::Void F3EB1A398E3C68AC(::System::Int32 BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_F3EB1A398E3C68AC_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void F0C30DC77898A84A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_F0C30DC77898A84A_OFFSET))(this);
	}

	::System::Void A0C82B1D42681E20(::E3F5B518DE359BEE_FCD13AF3AFAEDF06 FB1035D2C0ED555C)
	{
		return ((::System::Void(*)(::PVOID, ::E3F5B518DE359BEE_FCD13AF3AFAEDF06))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_A0C82B1D42681E20_OFFSET))(this, FB1035D2C0ED555C);
	}

	::System::Void ECD304EA65096612()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_ECD304EA65096612_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_F0E5EC324C5583D4_OFFSET))(this);
	}

	::miHoYo::HYG::CollectorDirtySource AAE3D856024E2D5F()
	{
		return ((::miHoYo::HYG::CollectorDirtySource(*)(::PVOID))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_AAE3D856024E2D5F_OFFSET))(this);
	}

	::System::Void EC371164A2688CA0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_EC371164A2688CA0_OFFSET))(this);
	}

	::System::Void F0F87D6872F231F8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_F0F87D6872F231F8_OFFSET))(this);
	}

	::System::Void AFC0083C20F5FE96(::System::Int32 F578C3C15D33EE10, ::System::Int32 F751AC31F4420ECA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_AFC0083C20F5FE96_OFFSET))(this, F578C3C15D33EE10, F751AC31F4420ECA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Tile::TVector2Int>* E933283842DE05E0(::E3F5B518DE359BEE_FCD13AF3AFAEDF06 FB1035D2C0ED555C, ::System::Boolean AACBFF416D0521F5)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Tile::TVector2Int>*(*)(::PVOID, ::E3F5B518DE359BEE_FCD13AF3AFAEDF06, ::System::Boolean))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_E933283842DE05E0_OFFSET))(this, FB1035D2C0ED555C, AACBFF416D0521F5);
	}

	::System::Void A2C191672C83B6D2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_A2C191672C83B6D2_OFFSET))(this);
	}

	::System::Void BF804A219C6C0EBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_BF804A219C6C0EBE_OFFSET))(this);
	}

	::System::Boolean B8436F2ECC6A6E4A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_B8436F2ECC6A6E4A_OFFSET))(this);
	}

	::System::Boolean BCB1DC1A61E696E0(::miHoYo::HYG::GameSceneCfg* EE8115A4B3B4D748, ::miHoYo::HYG::GameSceneResourceCfg* BE282105868AB645)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameSceneCfg*, ::miHoYo::HYG::GameSceneResourceCfg*))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_BCB1DC1A61E696E0_OFFSET))(this, EE8115A4B3B4D748, BE282105868AB645);
	}

	::System::Void BB7B7663F6851D79(::miHoYo::HYG::Tile::TVector2Int B5F9B0D59C9B2BF4, ::B6C0E97B6B4E479B F541082FC40D39FC, ::miHoYo::HYG::Tile::TileFeature A1B5E57D0813E720, ::miHoYo::HYG::Tile::TileConfigData* B10646D4C73430F7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::B6C0E97B6B4E479B, ::miHoYo::HYG::Tile::TileFeature, ::miHoYo::HYG::Tile::TileConfigData*))((::PBYTE)hIl2Cpp + E3F5B518DE359BEE_BB7B7663F6851D79_OFFSET))(this, B5F9B0D59C9B2BF4, F541082FC40D39FC, A1B5E57D0813E720, B10646D4C73430F7);
	}
};
